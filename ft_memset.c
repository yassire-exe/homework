#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)b;
	while (len > 0)
	{
		*ptr = (unsigned char)c;
		ptr++;
		len--;
	}
	return (b);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	str1[10];
	ft_memset(str1, 'A', 5);
	str1[5] = '\0';
	printf("memset(str1, 'A', 5) = \"%s\" (attendu: AAAAA)\n", str1);
	return (0);
}
*/

