#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
	char *s;

	s = ft_strtrim("  hello  ", " ");
	assert(s != NULL && strcmp(s, "hello") == 0);
	free(s);
	s = ft_strtrim("xxabxyxx", "xy");
	assert(s != NULL && strcmp(s, "ab") == 0);
	free(s);
	s = ft_strtrim("   ", " ");
	assert(s != NULL && s[0] == '\0');
	free(s);
	s = ft_strtrim("", " ");
	assert(s != NULL && s[0] == '\0');
	free(s);
	s = ft_strtrim(" abc ", "");
	assert(s != NULL && strcmp(s, " abc ") == 0);
	free(s);
	return (0);
}
