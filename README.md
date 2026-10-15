# libft tests

43 small tests, one per function. No comments in the C files or runner.

```bash
bash run_tests.sh /path/to/libft
```

Or, from your libft folder:

```bash
bash /path/to/libft-tests/run_tests.sh
```

The runner checks Norminette on library C files and headers first. It skips this test folder. A failed or missing Norminette does not stop the C tests, but the final result stays KO.

Each test builds separately:

```bash
cc -Wall -Wextra -Werror -g -UNDEBUG -I /path/to/libft test_ft_strlen.c /path/to/libft/libft.a -o test_strlen
./test_strlen
```

Green OK means the test returned 0. Red KO shows a compile error, failed check, signal, or timeout. Failed assertions show the line and expression. Other tests still run.

Needs Bash, a C compiler, `libft.a`, and `libft.h` in the library folder, `include/`, or `includes/`. If the archive is missing and a Makefile exists, the runner calls make. If the archive already exists, rebuild it yourself after code changes. List tests need the bonus functions in the archive: use `make bonus` if your Makefile requires it.

`timeout` or `gtimeout` gives each test 5 seconds. Without either tool, the runner warns and runs without a limit. Temporary files are removed on exit. Tests use Unix pipes for fd output.

Optional compiler and flags:

```bash
CC=clang bash run_tests.sh /path/to/libft
CC="zig cc" bash run_tests.sh /path/to/libft
CFLAGS="-fsanitize=address,undefined" bash run_tests.sh /path/to/libft
```

For sanitizer checks inside your library, rebuild the library with the same sanitizer flags too. Flags here only affect compiling/linking the tests. These simple tests do not force allocation failures or check exact allocation sizes. An OK is not proof that no leaks, over-reads, or extra allocations exist.

No library source is changed by these files. Normal make rules may create library build outputs when the archive is missing.
