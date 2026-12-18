#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		ft_putchar_fd(s[i], fd);
		i++;
	}
}
/*
int	main(void)
{
	ft_putstr_fd("Hello, world!\n", 1);
	ft_putstr_fd("", 1);
	ft_putchar_fd('\n', 1);
	ft_putstr_fd(NULL, 1);
	ft_putstr_fd("a b c\n", 1);
	return (0);
}
*/
