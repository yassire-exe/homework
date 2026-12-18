#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
/*
int	main(void)
{
	ft_putendl_fd("Hello", 1);
	ft_putendl_fd("", 1);
	ft_putendl_fd(NULL, 1);
	ft_putendl_fd("Ligne 1", 1);
	return (0);
}
*/
