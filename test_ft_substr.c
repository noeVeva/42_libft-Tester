#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	char *s;

	s = ft_substr("hello", 1, 3);
	assert(s != NULL && strcmp(s, "ell") == 0);
	free(s);
	s = ft_substr("abcd", 3, 4);
	assert(s != NULL && strcmp(s, "d") == 0);
	free(s);
	s = ft_substr("abc", 9, 20);
	assert(s != NULL && s[0] == '\0');
	free(s);
	s = ft_substr("abc", 1, 0);
	assert(s != NULL && s[0] == '\0');
	free(s);
	s = ft_substr("", 0, 5);
	assert(s != NULL && s[0] == '\0');
	free(s);
	return (0);
}
