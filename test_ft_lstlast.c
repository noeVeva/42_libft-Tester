#include "libft.h"
#include <assert.h>

int main(void)
{
	t_list a = {NULL, NULL};
	t_list b = {NULL, NULL};

	assert(ft_lstlast(NULL) == NULL);
	assert(ft_lstlast(&a) == &a);
	a.next = &b;
	assert(ft_lstlast(&a) == &b);
	return (0);
}
