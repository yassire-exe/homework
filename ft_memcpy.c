/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:51:17 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:51:20 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dst && !src)
		return (NULL);
	d = (unsigned char *)dst;
	s = (const unsigned char *)src;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dst);
}
/*
#include <stdio.h>

int	main(void)
{
	char	dst1[20];
	int		src2[3] = {10, 20, 30};
	int		dst2[3];

	ft_memcpy(dst1, "Hello", 5);
	dst1[5] = '\0';
	printf("chaine -> %s\n", dst1);
	ft_memcpy(dst2, src2, sizeof(int) * 3);
	printf("ints -> %d %d %d\n", dst2[0], dst2[1], dst2[2]);
	return (0);
}
*/
