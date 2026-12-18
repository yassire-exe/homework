/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 13:49:42 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 13:49:44 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (dstsize == 0)
		return (src_len);
	i = 0;
	while (src[i] && i < dstsize - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*
#include <stdio.h>

int	main(void)
{
	char	dst1[20];
	char	dst2[5];
	char	dst3[10];
	char	dst4[10];
	size_t	ret;

	ret = ft_strlcpy(dst1, "Hello", 20);
	printf("copie complete -> %s (%zu)\n", dst1, ret);
	ret = ft_strlcpy(dst2, "Hello", 5);
	printf("tronquee -> %s (%zu)\n", dst2, ret);
	ret = ft_strlcpy(dst3, "Hello", 0);
	printf("dstsize 0 -> (%zu)\n", ret);
	return (0);
}
*/
