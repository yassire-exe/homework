/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:42:40 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:42:46 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}
/*
#include <stdio.h>

int	main(void)
{
	char	str[10] = "Hello";
	int		tab[5] = {1, 2, 3, 4, 5};

	ft_bzero(str, 5);
	printf("str[0] -> %d\n", str[0]);
	ft_bzero(tab, sizeof(int) * 5);
	printf("tab[0] -> %d, tab[4] -> %d\n", tab[0], tab[4]);
	return (0);
}
*/
