/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:51:29 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:51:31 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	if (d < s)
	{
		while (len > 0)
		{
			*d = *s;
			d++;
			s++;
			len--;
		}
	}
	else
	{
		while (len > 0)
		{
			len--;
			d[len] = s[len];
		}
	}
	return (dst);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str1[20] = "Hello";
	char	str2[20] = "abcdef";
	char	str3[20] = "abcdef";

	ft_memmove(str1 + 6, "World", 5);
	printf("sans overlap -> %s\n", str1);
	ft_memmove(str2 + 2, str2, 4);
	printf("overlap droite -> %s\n", str2);
	ft_memmove(str3, str3 + 2, 4);
	printf("overlap gauche -> %s\n", str3);
	return (0);
}
*/
