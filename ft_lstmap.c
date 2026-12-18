/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyassire <dyassire@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:49:25 by dyassire          #+#    #+#             */
/*   Updated: 2026/12/18 13:35:36 by dyassire         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*res;
	t_list	*new;
	void	*content;

	if (!lst || !f)
		return (NULL);
	res = NULL;
	while (lst)
	{
		content = f(lst->content);
		new = ft_lstnew(content);
		if (!new)
		{
			del(content);
			ft_lstclear(&res, del);
			return (NULL);
		}
		ft_lstadd_back(&res, new);
		lst = lst->next;
	}
	return (res);
}
/*
#include <stdio.h>

void	*map_upper(void *content)
{
	char	*str;
	char	*res;
	size_t	i;

	str = (char *)content;
	res = ft_strdup(str);
	i = 0;
	while (res[i])
	{
		res[i] = ft_toupper(res[i]);
		i++;
	}
	return (res);
}

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;
	t_list	*mapped;
	t_list	*tmp;

	lst = ft_lstnew(ft_strdup("hello"));
	lst->next = ft_lstnew(ft_strdup("world"));
	mapped = ft_lstmap(lst, map_upper, del);
	tmp = mapped;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	ft_lstclear(&lst, del);
	ft_lstclear(&mapped, del);
	return (0);
}
*/
