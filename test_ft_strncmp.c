#include "libft.h"
#include <assert.h>

int main(void)
{
	char a[] = {(char)0x80, 0};
	char b[] = {127, 0};

	assert(ft_strncmp("abc", "abc", 3) == 0);
	assert(ft_strncmp("abc", "abd", 2) == 0);
	assert(ft_strncmp("a", "b", 0) == 0);
	assert(ft_strncmp("a", "ab", 2) < 0);
	assert(ft_strncmp("ab", "a", 2) > 0);
	assert(ft_strncmp("", "a", 1) < 0);
	assert(ft_strncmp("a", "", 1) > 0);
	assert(ft_strncmp(a, b, 1) > 0);
	return (0);
}
