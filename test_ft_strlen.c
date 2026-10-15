#include "libft.h"
#include <assert.h>

int main(void)
{
	assert(ft_strlen("") == 0);
	assert(ft_strlen("a") == 1);
	assert(ft_strlen("hello") == 5);
	assert(ft_strlen("ab\0cd") == 2);
	return (0);
}
