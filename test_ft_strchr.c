#include "libft.h"
#include <assert.h>

int main(void)
{
	char s[] = {'a', (char)0x80, 'a', (char)0x80, '\0'};
	char empty[] = "";

	assert(ft_strchr(s, 'a') == s);
	assert(ft_strchr(s, 'z') == NULL);
	assert(ft_strchr(s, 0) == s + 4);
	assert(ft_strchr(empty, 0) == empty);
	assert(ft_strchr(s, 0x80) == s + 1);
	assert(ft_strchr(s, 'a' + 256) == s);
	return (0);
}
