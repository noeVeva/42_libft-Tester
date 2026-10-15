#include "libft.h"
#include <assert.h>
#include <string.h>

int main(void)
{
	char s[] = "!!!!!";

	assert(ft_strlcpy(s, "hello", 0) == 5);
	assert(s[0] == '!');
	assert(ft_strlcpy(s, "hello", 1) == 5);
	assert(s[0] == '\0' && s[1] == '!');
	assert(ft_strlcpy(s, "hello", 3) == 5);
	assert(strcmp(s, "he") == 0 && s[3] == '!');
	assert(ft_strlcpy(s, "abc", 4) == 3);
	assert(strcmp(s, "abc") == 0);
	assert(ft_strlcpy(s, "", 4) == 0);
	assert(s[0] == '\0');
	return (0);
}
