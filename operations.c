#include <stdio.h>
#include "push_swap.h"

// Swap the first 2 nodes at the top of stack a
t_list *swap2top(t_list *a)
{
	t_list	*tmp;
	
	if (a == NULL || a->next == NULL)
		return(NULL);
	tmp = a->next;
	a->next = tmp->next;
	tmp->next = a;
	//a = tmp;
	return (tmp);
}

// Rotate all nodes of stack a by one. The first node becomes the last one.
t_list *rotate(t_list *a)
{

}

