/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:43:57 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:44:01 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
/*
#include <stdio.h>

int	main(void)
{
	printf("a -> %d\n", ft_isalnum('a'));
	printf("Z -> %d\n", ft_isalnum('Z'));
	printf("0 -> %d\n", ft_isalnum('0'));
	printf("! -> %d\n", ft_isalnum('!'));
	return (0);
}
*/
