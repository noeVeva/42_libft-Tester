#!/usr/bin/env bash

green=$'\033[32m'
red=$'\033[31m'
reset=$'\033[0m'
status=0
passed=0
failed=0

ok()
{
	printf '%-24s %sOK%s\n' "$1" "$green" "$reset"
}

ko()
{
	printf '%-24s %sKO%s %s\n' "$1" "$red" "$reset" "${2:-}"
}

tests=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd -P) || exit 1
lib=${1:-.}
if [ ! -d "$lib" ]; then
	ko "library" "folder not found: $lib"
	exit 1
fi
lib=$(cd -- "$lib" && pwd -P) || exit 1
build=$(mktemp -d "${TMPDIR:-/tmp}/libft-tests.XXXXXX") || exit 1
trap 'rm -rf -- "$build"' EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
ulimit -c 0

printf '\nNorminette\n'
if ! command -v norminette >/dev/null 2>&1; then
	ko "norminette" "not installed"
	status=1
elif ! find "$lib" -type d \( -name .git -o -path "$tests" \) -prune -o \
	-type f \( -name '*.c' -o -name '*.h' \) -print0 > "$build/sources"; then
	ko "norminette" "cannot list source files"
	status=1
else
	norm_files=()
	while IFS= read -r -d '' file; do
		norm_files+=("$file")
	done < "$build/sources"
	if [ "${#norm_files[@]}" -eq 0 ]; then
		ko "norminette" "no C files or headers"
		status=1
	elif norminette "${norm_files[@]}" > "$build/norm.log" 2>&1; then
		ok "norminette"
	else
		ko "norminette"
		cat "$build/norm.log"
		status=1
	fi
fi

printf '\nBuild\n'
if [ ! -f "$lib/libft.a" ] && { [ -f "$lib/Makefile" ] || [ -f "$lib/makefile" ]; }; then
	if ! make -C "$lib" > "$build/make.log" 2>&1; then
		ko "make"
		cat "$build/make.log"
		exit 1
	fi
fi
if [ ! -f "$lib/libft.a" ]; then
	ko "libft.a" "not found"
	exit 1
fi
ok "libft.a"
if [ ! -f "$lib/libft.h" ] && [ ! -f "$lib/includes/libft.h" ] && [ ! -f "$lib/include/libft.h" ]; then
	ko "libft.h" "not found in library, includes or include"
	exit 1
fi
compiler=("${CC:-cc}")
if ! command -v "${compiler[0]}" >/dev/null 2>&1; then
	read -r -a compiler <<< "${CC:-cc}"
fi
read -r -a flags <<< "${CFLAGS:-}"
if ! command -v "${compiler[0]}" >/dev/null 2>&1; then
	ko "compiler" "not found: ${compiler[0]}"
	exit 1
fi

timer=()
if command -v timeout >/dev/null 2>&1; then
	timer=(timeout -k 1 5)
elif command -v gtimeout >/dev/null 2>&1; then
	timer=(gtimeout -k 1 5)
else
	printf 'timeout not installed: no time limit\n'
fi

printf '\nTests\n'
shopt -s nullglob
files=("$tests"/test_ft_*.c)
if [ "${#files[@]}" -eq 0 ]; then
	ko "tests" "no test files"
	exit 1
fi
for file in "${files[@]}"; do
	name=$(basename "$file" .c)
	label=${name#test_}
	if ! "${compiler[@]}" -Wall -Wextra -Werror -g "${flags[@]}" -UNDEBUG \
		-I "$lib" -I "$lib/includes" -I "$lib/include" \
		"$file" "$lib/libft.a" -o "$build/$name" > "$build/compile.log" 2>&1; then
		ko "$label" "compile failed"
		cat "$build/compile.log"
		failed=$((failed + 1))
		status=1
		continue
	fi
	if "${timer[@]}" "$build/$name" > "$build/run.log" 2>&1; then
		ok "$label"
		passed=$((passed + 1))
	else
		code=$?
		if [ "$code" -eq 124 ]; then
			ko "$label" "timeout"
		elif [ "$code" -gt 128 ]; then
			ko "$label" "signal $((code - 128))"
		else
			ko "$label" "exit $code"
		fi
		cat "$build/run.log"
		failed=$((failed + 1))
		status=1
	fi
done

printf '\nTests: %s%d OK%s / %s%d KO%s\n' "$green" "$passed" "$reset" "$red" "$failed" "$reset"
if [ "$status" -eq 0 ]; then
	ok "Result"
else
	ko "Result"
fi
exit "$status"
