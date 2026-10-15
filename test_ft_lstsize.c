#include "libft.h"
#include <assert.h>

int main(void)
{
	t_list a = {NULL, NULL};
	t_list b = {NULL, NULL};

	assert(ft_lstsize(NULL) == 0);
	assert(ft_lstsize(&a) == 1);
	a.next = &b;
	assert(ft_lstsize(&a) == 2);
	return (0);
}
