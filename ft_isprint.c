#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("espace -> %d\n", ft_isprint(' '));
	printf("31 -> %d\n", ft_isprint(31));
	printf("127 -> %d\n", ft_isprint(127));
	printf("A -> %d\n", ft_isprint('A'));
	return (0);
}
*/
