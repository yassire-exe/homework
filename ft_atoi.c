#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	res;
	int	sign;

	i = 0;
	res = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("42 -> %d\n", ft_atoi("42"));
	printf("-42 -> %d\n", ft_atoi("-42"));
	printf("lettres apres -> %d\n", ft_atoi("42abc"));
	printf("zero -> %d\n", ft_atoi("0"));
	return (0);
}
*/
