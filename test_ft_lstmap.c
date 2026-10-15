#include "libft.h"
#include <assert.h>
#include <stdlib.h>

static void *copy_value(void *p)
{
	int *n;

	n = malloc(sizeof(int));
	assert(n != NULL);
	*n = *(int *)p + 10;
	return (n);
}

int main(void)
{
	int x;
	int y;
	t_list a;
	t_list b;
	t_list *s;
	t_list *next;

	x = 1;
	y = 2;
	a.content = &x;
	a.next = &b;
	b.content = &y;
	b.next = NULL;
	assert(ft_lstmap(NULL, copy_value, free) == NULL);
	s = ft_lstmap(&a, copy_value, free);
	assert(s != NULL && s != &a);
	assert(s->next != NULL && s->next != &b);
	assert(s->content != &x && *(int *)s->content == 11);
	assert(s->next->content != &y && *(int *)s->next->content == 12);
	assert(s->next->next == NULL);
	assert(x == 1 && y == 2 && a.next == &b && b.next == NULL);
	while (s != NULL)
	{
		next = s->next;
		free(s->content);
		free(s);
		s = next;
	}
	return (0);
}
