#include "libft.h"
#include <assert.h>
#include <stdlib.h>

static int calls;
static int sum;

static void remove_value(void *p)
{
	sum += *(int *)p;
	calls++;
	free(p);
}

int main(void)
{
	t_list *a;
	t_list *b;

	a = malloc(sizeof(t_list));
	b = malloc(sizeof(t_list));
	assert(a != NULL && b != NULL);
	a->content = malloc(sizeof(int));
	b->content = malloc(sizeof(int));
	assert(a->content != NULL && b->content != NULL);
	*(int *)a->content = 10;
	*(int *)b->content = 20;
	a->next = b;
	b->next = NULL;
	ft_lstclear(&a, remove_value);
	assert(a == NULL && calls == 2 && sum == 30);
	ft_lstclear(&a, remove_value);
	assert(a == NULL && calls == 2);
	return (0);
}
