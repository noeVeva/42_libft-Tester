#include "libft.h"
#include <assert.h>
#include <stdlib.h>

static int calls;

static void remove_value(void *p)
{
	assert(*(int *)p == 42);
	calls++;
	free(p);
}

int main(void)
{
	t_list *node;
	t_list next = {NULL, NULL};
	int *value;

	node = malloc(sizeof(t_list));
	value = malloc(sizeof(int));
	assert(node != NULL && value != NULL);
	*value = 42;
	node->content = value;
	node->next = &next;
	ft_lstdelone(node, remove_value);
	assert(calls == 1);
	assert(next.content == NULL && next.next == NULL);
	return (0);
}
