#include "libft.h"
#include <assert.h>

int main(void)
{
	char s[] = {'a', (char)0x80, 'a', (char)0x80, '\0'};
	char empty[] = "";

	assert(ft_strrchr(s, 'a') == s + 2);
	assert(ft_strrchr(s, 'z') == NULL);
	assert(ft_strrchr(s, 0) == s + 4);
	assert(ft_strrchr(empty, 0) == empty);
	assert(ft_strrchr(s, 0x80) == s + 3);
	assert(ft_strrchr(s, 'a' + 256) == s + 2);
	return (0);
}
