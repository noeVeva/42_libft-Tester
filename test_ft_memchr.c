#include "libft.h"
#include <assert.h>

int main(void)
{
	unsigned char s[] = {'a', 0, 128, 'a', 255};

	assert(ft_memchr(s, 'a', 5) == s);
	assert(ft_memchr(s, 0, 5) == s + 1);
	assert(ft_memchr(s, 128, 5) == s + 2);
	assert(ft_memchr(s, -1, 5) == s + 4);
	assert(ft_memchr(s, 256, 5) == s + 1);
	assert(ft_memchr(s, 'z', 5) == NULL);
	assert(ft_memchr(s, 128, 2) == NULL);
	assert(ft_memchr(s, 'a', 0) == NULL);
	return (0);
}
