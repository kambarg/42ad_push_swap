#include <stdio.h>
#include "push_swap.h"

// Fill the stack with input parameters
t_list *fill_list(unsigned long size, char *nums[])
{
	t_list	*new_node;
	t_list	*head;

	head = NULL;
	while (size > 0)
	{
		new_node = ft_lstnew(nums[size]); //starting from the last input param =>
		ft_lstadd_front(&head, new_node);    // => adding to the front of the list
		size--;
	}
	return (head);
}

// Print the stack
void print_list(t_list *head) 
{
    t_list *temp;
	
	temp = head;
    while (temp != NULL) {
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Swap the first 2 nodes at the top of stack a
t_list *swap2top_list(t_list *a)
{
	t_list	*tmp;
	
	if (a == NULL || a->next == NULL)
		return(NULL);
	tmp = a->next;
	a->next = tmp->next;
	tmp->next = a;
	return (tmp);
}

// Rotate all nodes of stack a by one. The first node becomes the last one.
t_list *rotate_list(t_list *a)
{
	t_list	*tmp;
	t_list	*ret;

	ret = a->next;
	tmp = ft_lstlast(a)->next;
	ft_lstlast(a)->next = a;
	a->next = tmp;
	return (ret);
}

// Reverse rotate all nodes of stack a by one. The last node becomes the first one.
t_list *revrotate_list(t_list *a)
{
	t_list	*tmp;
	t_list	*ret;
	
	if (a == NULL)
		return(NULL);
	else if  (a->next == NULL)
		return (a);
	ret = ft_lstlast(a);
	tmp = a;
	while (tmp != ret)
	{
		tmp = tmp->next;
	}
	tmp->next = NULL;
	ret->next = a;
	return (ret);
}