/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:45:11 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:45:14 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("espace -> %d\n", ft_isprint(' '));
	printf("31 -> %d\n", ft_isprint(31));
	printf("127 -> %d\n", ft_isprint(127));
	printf("A -> %d\n", ft_isprint('A'));
	return (0);
}
*/
