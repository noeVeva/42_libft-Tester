#include "libft.h"
#include <assert.h>
#include <string.h>
#include <stdlib.h>

static int calls;

static char change(unsigned int i, char c)
{
	assert(i == (unsigned int)calls);
	calls++;
	return (c + i);
}

int main(void)
{
	char original[] = "abc";
	char *s;

	s = ft_strmapi(original, change);
	assert(s != NULL && s != original);
	assert(strcmp(s, "ace") == 0);
	assert(strcmp(original, "abc") == 0);
	assert(calls == 3);
	free(s);
	calls = 0;
	s = ft_strmapi("", change);
	assert(s != NULL && s[0] == '\0');
	assert(calls == 0);
	free(s);
	return (0);
}
