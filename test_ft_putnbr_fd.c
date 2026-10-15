#include "libft.h"
#include <assert.h>
#include <unistd.h>
#include <string.h>
#include <limits.h>

int main(void)
{
	int fd[2];
	char s[64];
	char expected[] = "042-42-21474836482147483647";
	size_t total;
	ssize_t n;

	assert(pipe(fd) == 0);
	ft_putnbr_fd(0, fd[1]);
	ft_putnbr_fd(42, fd[1]);
	ft_putnbr_fd(-42, fd[1]);
	ft_putnbr_fd(INT_MIN, fd[1]);
	ft_putnbr_fd(INT_MAX, fd[1]);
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
