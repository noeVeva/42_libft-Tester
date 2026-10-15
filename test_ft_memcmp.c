#include "libft.h"
#include <assert.h>

int main(void)
{
	unsigned char a[] = {0, 128, 1};
	unsigned char b[] = {0, 127, 2};

	assert(ft_memcmp(a, b, 0) == 0);
	assert(ft_memcmp(a, b, 1) == 0);
	assert(ft_memcmp(a, b, 2) > 0);
	assert(ft_memcmp(b, a, 2) < 0);
	assert(ft_memcmp(a, a, 3) == 0);
	assert(ft_memcmp("ab", "ac", 2) < 0);
	return (0);
}
