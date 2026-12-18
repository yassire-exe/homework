#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("0 -> %d\n", ft_isdigit('0'));
	printf("espace -> %d\n", ft_isdigit(' '));
	printf("Z -> %d\n", ft_isdigit('Z'));
	return (0);
}
*/
