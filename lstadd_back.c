#include "../push_swap.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp;
	t_list	*ret;

	if (lst == NULL)
		return (0);
	ret = lst;
	tmp = lst->next;
	while (tmp != NULL)
	{
		ret = tmp;
		tmp = tmp->next;
	}
	return (ret);
}

void	lstadd_back(t_list **lst, t_list *new)
{
	if ((*lst) == NULL)
		*lst = new;
	else if ((*lst)->next == NULL)
	{
		(*lst)->next = new;
		new->next = NULL;
	}
	else
	{
		(ft_lstlast(*lst))->next = new;
	}
}
