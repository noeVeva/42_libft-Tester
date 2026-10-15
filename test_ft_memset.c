#include "libft.h"
#include <assert.h>

int main(void)
{
	unsigned char s[] = {1, 2, 3, 4, 5};

	assert(ft_memset(s, 0, 0) == s);
	assert(s[0] == 1 && s[4] == 5);
	assert(ft_memset(s + 1, -1, 3) == s + 1);
	assert(s[0] == 1 && s[4] == 5);
	assert(s[1] == 255 && s[2] == 255 && s[3] == 255);
	ft_memset(s, 256, 1);
	assert(s[0] == 0);
	return (0);
}
