#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("Hello -> %zu\n", ft_strlen("Hello"));
	printf("a b c -> %zu\n", ft_strlen("a b c"));
	printf("a -> %zu\n", ft_strlen("a"));
	return (0);
}
*/
