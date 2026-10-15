#include "libft.h"
#include <assert.h>
#include <ctype.h>

int main(void)
{
	int i;

	i = -1;
	while (i <= 255)
	{
		assert(ft_tolower(i) == tolower(i));
		i++;
	}
	return (0);
}
