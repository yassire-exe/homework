#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*a;
	t_list	*b;
	t_list	*c;
	t_list	*last;

	a = ft_lstnew("A");
	b = ft_lstnew("B");
	c = ft_lstnew("C");
	a->next = b;
	b->next = c;
	last = ft_lstlast(a);
	printf("last -> %s (attendu: C)\n", (char *)last->content);
	free(c);
	free(b);
	free(a);
	return (0);
}
*/
