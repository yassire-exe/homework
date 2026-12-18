#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != (char)c)
		i++;
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("milieu -> %s\n", ft_strchr("Hello", 'l'));
	printf("absent -> %p\n", ft_strchr("Hello", 'z'));
	printf("debut -> %s\n", ft_strchr("Hello", 'H'));
	printf("fin -> %s\n", ft_strchr("Hello", '\0'));
	return (0);
}
*/
