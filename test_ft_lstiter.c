#include "libft.h"
#include <assert.h>

static int calls;

static void change(void *p)
{
	*(int *)p += 10;
	calls++;
}

int main(void)
{
	int x;
	int y;
	t_list a;
	t_list b;

	x = 1;
	y = 2;
	a.content = &x;
	a.next = &b;
	b.content = &y;
	b.next = NULL;
	ft_lstiter(NULL, change);
	assert(calls == 0);
	ft_lstiter(&a, change);
	assert(x == 11 && y == 12 && calls == 2);
	assert(a.next == &b && b.next == NULL);
	return (0);
}
