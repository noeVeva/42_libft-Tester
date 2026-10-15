#include "libft.h"
#include <assert.h>
#include <string.h>

int main(void)
{
	char a[] = "abcdef";
	char b[] = "abcdef";

	assert(ft_memmove(a + 2, a, 4) == a + 2);
	assert(strcmp(a, "ababcd") == 0);
	assert(ft_memmove(b, b + 2, 4) == b);
	assert(strcmp(b, "cdefef") == 0);
	assert(ft_memmove(b, b, 6) == b);
	assert(strcmp(b, "cdefef") == 0);
	assert(ft_memmove(b, a, 0) == b);
	assert(strcmp(b, "cdefef") == 0);
	return (0);
}
