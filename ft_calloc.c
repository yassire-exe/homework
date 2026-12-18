/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:43:30 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:43:47 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	if (count == 0 || size == 0)
		return (malloc(1));
	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, count * size);
	return (ptr);
}
/*
#include <stdio.h>

int	main(void)
{
	int		*tab;
	char	*str;

	tab = (int *)ft_calloc(5, sizeof(int));
	printf("int 0 -> %d\n", tab[0]);
	printf("int 4 -> %d\n", tab[4]);
	free(tab);
	str = (char *)ft_calloc(10, 1);
	printf("char 0 -> %d\n", str[0]);
	printf("char 9 -> %d\n", str[9]);
	free(str);
	return (0);
}
*/
