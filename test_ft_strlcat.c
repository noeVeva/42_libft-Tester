#include "libft.h"
#include <assert.h>
#include <string.h>

int main(void)
{
	char dst[] = {'a', 0, '!', '!', '!', '!', '!', 0};
	char src[] = {'b', 0, 'X', 'Y', 'Z', 0};
	char full[] = {'a', 'b', 'c'};

	assert(ft_strlcat(dst, src, 6) == 2);
	assert(strcmp(dst, "ab") == 0);
	assert(dst[3] == '!' && dst[4] == '!');
	strcpy(dst, "ab");
	assert(ft_strlcat(dst, "cdef", 4) == 6);
	assert(strcmp(dst, "abc") == 0);
	assert(ft_strlcat(full, "xy", 3) == 5);
	assert(memcmp(full, "abc", 3) == 0);
	assert(ft_strlcat(dst, "x", 0) == 1);
	assert(strcmp(dst, "abc") == 0);
	return (0);
}
