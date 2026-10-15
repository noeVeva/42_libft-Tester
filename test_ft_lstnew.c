#include "libft.h"
#include <assert.h>
#include <stdlib.h>

int main(void)
{
	t_list *node;
	int value;

	value = 42;
	node = ft_lstnew(&value);
	assert(node != NULL);
	assert(node->content == &value && node->next == NULL);
	free(node);
	node = ft_lstnew(NULL);
	assert(node != NULL);
	assert(node->content == NULL && node->next == NULL);
	free(node);
	return (0);
}
