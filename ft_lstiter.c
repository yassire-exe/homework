#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
#include <stdio.h>

void	f(void *content)
{
	printf("%s\n", (char *)content);
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew("A");
	lst->next = ft_lstnew("B");
	lst->next->next = ft_lstnew("C");
	ft_lstiter(lst, f);
	free(lst->next->next);
	free(lst->next);
	free(lst);
	return (0);
}
*/
