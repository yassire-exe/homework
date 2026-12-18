/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 13:49:31 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 13:49:33 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);
	if (dstsize <= dst_len)
		return (dstsize + src_len);
	i = 0;
	while (src[i] && (dst_len + i) < dstsize - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}
/*
#include <stdio.h>

int	main(void)
{
	char	dst1[20] = "Hello";
	char	dst2[10] = "Hello";
	char	dst3[3] = "Hi";
	size_t	ret;

	ret = ft_strlcat(dst1, " World", 20);
	printf("normal -> %s (%zu)\n", dst1, ret);
	ret = ft_strlcat(dst2, " World", 10);
	printf("tronque -> %s (%zu)\n", dst2, ret);
	ret = ft_strlcat(dst3, "there", 3);
	printf("deja plein -> %s (%zu)\n", dst3, ret);
	return (0);
}
*/
