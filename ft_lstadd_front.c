/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:45:58 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 12:45:59 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst;
	t_list	*new;

	lst = ft_lstnew("B");
	new = ft_lstnew("A");
	ft_lstadd_front(&lst, new);
	printf("head -> %s (attendu: A)\n", (char *)lst->content);
	printf("next -> %s (attendu: B)\n", (char *)lst->next->content);
	free(new->next);
	free(new);
	return (0);
}
*/
