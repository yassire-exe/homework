/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:50:56 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:50:58 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("identiques -> %d\n", ft_memcmp("abc", "abc", 3));
	printf("diff 1er -> %d\n", ft_memcmp("abc", "xbc", 3));
	printf("diff 3e -> %d\n", ft_memcmp("abc", "abd", 3));
	printf("2 premiers -> %d\n", ft_memcmp("abc", "abd", 2));
	return (0);
}
*/
