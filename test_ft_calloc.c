#include "libft.h"
#include <assert.h>
#include <stdlib.h>
#include <stdint.h>

int main(void)
{
	unsigned char *s;
	int i;

	s = ft_calloc(3, 4);
	assert(s != NULL);
	i = 0;
	while (i < 12)
	{
		assert(s[i] == 0);
		i++;
	}
	free(s);
	free(ft_calloc(0, 8));
	free(ft_calloc(8, 0));
	s = ft_calloc(SIZE_MAX / 2 + 1, 2);
	if (s != NULL)
	{
		free(s);
		return (1);
	}
	return (0);
}
