#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}
/*
#include "libft.h"
#include <stdio.h>

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*node;
	char	*content;

	content = ft_strdup("Hello");
	node = ft_lstnew(content);
	ft_lstdelone(node, del);
	printf("supprime\n");
	return (0);
}
*/
