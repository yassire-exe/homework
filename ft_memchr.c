#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (str[i] == (unsigned char)c)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[] = "Hello";

	printf("trouve -> %s\n", (char *)ft_memchr(str, 'l', 5));
	printf("absent -> %p\n", ft_memchr(str, 'z', 5));
	printf("fin -> %p\n", ft_memchr(str, '\0', 6));
	return (0);
}
*/
