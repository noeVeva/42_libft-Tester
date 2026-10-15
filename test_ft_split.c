#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	char **s;

	s = ft_split("  one  two  ", ' ');
	assert(s != NULL);
	assert(s[0] != NULL && strcmp(s[0], "one") == 0);
	assert(s[1] != NULL && strcmp(s[1], "two") == 0);
	assert(s[2] == NULL);
	free(s[0]);
	free(s[1]);
	free(s);
	s = ft_split("", ' ');
	assert(s != NULL && s[0] == NULL);
	free(s);
	s = ft_split("   ", ' ');
	assert(s != NULL && s[0] == NULL);
	free(s);
	s = ft_split("abc", '\0');
	assert(s != NULL);
	assert(s[0] != NULL && strcmp(s[0], "abc") == 0);
	assert(s[1] == NULL);
	free(s[0]);
	free(s);
	return (0);
}
