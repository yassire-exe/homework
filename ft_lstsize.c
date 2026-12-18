/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:50:19 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:50:21 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*a;
	t_list	*b;
	t_list	*c;

	a = ft_lstnew("A");
	b = ft_lstnew("B");
	c = ft_lstnew("C");
	a->next = b;
	b->next = c;
	printf("size -> %d (attendu: 3)\n", ft_lstsize(a));
	free(c);
	free(b);
	free(a);
	return (0);
}
*/
