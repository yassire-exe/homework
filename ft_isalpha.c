#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("a -> %d\n", ft_isalpha('a'));
	printf("espace -> %d\n", ft_isalpha(' '));
	printf("! -> %d\n", ft_isalpha('!'));
	return (0);
}
*/
