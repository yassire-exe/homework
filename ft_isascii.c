#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("0 -> %d\n", ft_isascii(0));
	printf("65 -> %d\n", ft_isascii(65));
	printf("-1 -> %d\n", ft_isascii(-1));
	return (0);
}
*/
