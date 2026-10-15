#include "libft.h"
#include <assert.h>

int main(void)
{
	t_list a = {NULL, NULL};
	t_list b = {NULL, NULL};
	t_list *head;

	head = NULL;
	ft_lstadd_back(&head, &a);
	assert(head == &a && a.next == NULL);
	ft_lstadd_back(&head, &b);
	assert(head == &a && a.next == &b && b.next == NULL);
	return (0);
}
