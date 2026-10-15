#include "libft.h"
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	int numbers[] = {0, 1, 9, 10, 42, -1, -42, INT_MAX, INT_MIN};
	char expected[32];
	char *s;
	int i;

	i = 0;
	while (i < 9)
	{
		snprintf(expected, sizeof(expected), "%d", numbers[i]);
		s = ft_itoa(numbers[i]);
		assert(s != NULL && strcmp(s, expected) == 0);
		free(s);
		i++;
	}
	return (0);
}
