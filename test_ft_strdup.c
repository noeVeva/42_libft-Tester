#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	char original[] = "hello";
	char *s;

	s = ft_strdup(original);
	assert(s != NULL && s != original);
	assert(strcmp(s, "hello") == 0);
	s[0] = 'H';
	assert(original[0] == 'h');
	free(s);
	s = ft_strdup("");
	assert(s != NULL && s[0] == '\0');
	free(s);
	return (0);
}
