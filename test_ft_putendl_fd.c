#include "libft.h"
#include <assert.h>
#include <unistd.h>
#include <string.h>

int main(void)
{
	int fd[2];
	char s[64];
	char expected[] = "abc\n\n";
	size_t total;
	ssize_t n;

	assert(pipe(fd) == 0);
	ft_putendl_fd("abc", fd[1]);
	ft_putendl_fd("", fd[1]);
	close(fd[1]);
	total = 0;
	while ((n = read(fd[0], s + total, sizeof(s) - total)) > 0)
		total += n;
	close(fd[0]);
	assert(n == 0);
	assert(total == sizeof(expected) - 1);
	assert(memcmp(s, expected, total) == 0);
	return (0);
}
