#include "libft.h"
#include <assert.h>

int main(void)
{
	char s[] = "abcabc";
	char empty[] = "";

	assert(ft_strnstr(s, "", 0) == s);
	assert(ft_strnstr(s, "abc", 3) == s);
	assert(ft_strnstr(s, "bc", 3) == s + 1);
	assert(ft_strnstr(s, "bc", 2) == NULL);
	assert(ft_strnstr(s, "abc", 0) == NULL);
	assert(ft_strnstr(s, "abcd", 6) == NULL);
	assert(ft_strnstr(empty, "a", 10) == NULL);
	assert(ft_strnstr(s, "z", 20) == NULL);
	return (0);
}
