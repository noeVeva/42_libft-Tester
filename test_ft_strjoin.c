#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	char *s;

	s = ft_strjoin("a", "BC");
	assert(s != NULL && strcmp(s, "aBC") == 0);
	free(s);
	s = ft_strjoin("ab", "CD");
	assert(s != NULL && strcmp(s, "abCD") == 0);
	free(s);
	s = ft_strjoin("", "abc");
	assert(s != NULL && strcmp(s, "abc") == 0);
	free(s);
	s = ft_strjoin("abc", "");
	assert(s != NULL && strcmp(s, "abc") == 0);
	free(s);
	s = ft_strjoin("", "");
	assert(s != NULL && s[0] == '\0');
	free(s);
	return (0);
}
