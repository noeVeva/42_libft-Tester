#include "libft.h"
#include <assert.h>
#include <string.h>

int main(void)
{
	unsigned char src[] = {1, 0, 128, 255};
	unsigned char dst[] = {9, 9, 9, 9, 9, 9};

	assert(ft_memcpy(dst, src, 0) == dst);
	assert(dst[0] == 9);
	assert(ft_memcpy(dst + 1, src, 4) == dst + 1);
	assert(memcmp(dst + 1, src, 4) == 0);
	assert(dst[0] == 9 && dst[5] == 9);
	return (0);
}
