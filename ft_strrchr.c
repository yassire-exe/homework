#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("dernier -> %s\n", ft_strrchr("Hello", 'l'));
	printf("absent -> %p\n", ft_strrchr("Hello", 'z'));
	printf("une fois -> %s\n", ft_strrchr("Hello", 'H'));
	printf("fin -> %s\n", ft_strrchr("Hello", '\0'));
	return (0);
}
*/
