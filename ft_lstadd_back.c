#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst;
	t_list	*new;

	lst = ft_lstnew("A");
	new = ft_lstnew("B");
	ft_lstadd_back(&lst, new);
	printf("head -> %s (attendu: A)\n", (char *)lst->content);
	printf("tail -> %s (attendu: B)\n", (char *)lst->next->content);
	free(new);
	free(lst);
	return (0);
}
*/
