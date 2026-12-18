/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 13:50:30 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 13:50:32 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n - 1 && s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("strncmp(\"abc\", \"abc\", 3) = %d (attendu: 0)\n", ft_strncmp("abc", "abc", 3));
	printf("strncmp(\"abc\", \"xbc\", 3) = %d (attendu: < 0)\n", ft_strncmp("abc", "xbc", 3));
	printf("strncmp(\"abc\", \"adc\", 3) = %d (attendu: < 0)\n", ft_strncmp("abc", "adc", 3));
	printf("strncmp(\"abc\", \"adc\", 1) = %d (attendu: 0)\n", ft_strncmp("abc", "adc", 1));
	return (0);
}
*/
