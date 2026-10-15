#include "libft.h"
#include <assert.h>
#include <string.h>

static int calls;

static void change(unsigned int i, char *c)
{
	assert(i == (unsigned int)calls);
	calls++;
	*c = *c + i;
}

int main(void)
{
	char s[] = "abc";
	char empty[] = "";

	ft_striteri(s, change);
	assert(strcmp(s, "ace") == 0);
	assert(calls == 3);
	calls = 0;
	ft_striteri(empty, change);
	assert(calls == 0 && empty[0] == '\0');
	return (0);
}
