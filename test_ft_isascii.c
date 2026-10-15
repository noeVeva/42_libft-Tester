#include "libft.h"
#include <assert.h>

int main(void)
{
	int i;

	i = -2;
	while (i <= 256)
	{
		assert(!!ft_isascii(i) == (i >= 0 && i <= 127));
		i++;
	}
	return (0);
}
