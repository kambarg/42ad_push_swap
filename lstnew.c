#include "../push_swap.h"

t_list	*lstnew(void *content)
{
	t_list	*n;

	n = (t_list *)malloc(sizeof(t_list));
	if (!n)
		return (NULL);
	n->content = content;
//	n->prev = NULL;
	n->next = NULL;
	return (n);
}
