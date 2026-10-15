#include "libft.h"
#include <assert.h>
#include <limits.h>

int main(void)
{
	assert(ft_atoi("") == 0);
	assert(ft_atoi("0") == 0);
	assert(ft_atoi("  \t\n-42abc") == -42);
	assert(ft_atoi("+42") == 42);
	assert(ft_atoi("--1") == 0);
	assert(ft_atoi("+") == 0);
	assert(ft_atoi("12 34") == 12);
	assert(ft_atoi("\b42") == 0);
	assert(ft_atoi("2147483647") == INT_MAX);
	assert(ft_atoi("-2147483648") == INT_MIN);
	return (0);
}
