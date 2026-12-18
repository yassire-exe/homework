#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("a -> %c\n", ft_toupper('a'));
	printf("5 -> %c\n", ft_toupper('5'));
	printf("A -> %c\n", ft_toupper('A'));
	return (0);
}
*/
