#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("A -> %c\n", ft_tolower('A'));
	printf("a -> %c\n", ft_tolower('a'));
	printf("5 -> %c\n", ft_tolower('5'));
	return (0);
}
*/
