#include "libft.h"
#include <assert.h>

int main(void)
{
	unsigned char s[] = {1, 2, 3, 4, 5};

	ft_bzero(s, 0);
	assert(s[0] == 1);
	ft_bzero(s + 1, 3);
	assert(s[0] == 1 && s[4] == 5);
	assert(s[1] == 0 && s[2] == 0 && s[3] == 0);
	return (0);
}
