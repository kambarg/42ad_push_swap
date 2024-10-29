#include <stdio.h>
#include "push_swap.h"

// Function to fill the linked loop (last node points to the first node)
// with input parameters
t_list *fill_loop(unsigned long size, char *nums[])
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
	(ft_lstlast(head))->next = head;
	return (head);
}

//Function to print the linked loop
void print_loop(unsigned long size, t_list *head) 
{
    t_list *temp;
	
	temp = head;
    while (size > 0) // while (size >= 0) will print in endless loop
	//while (temp->next != head)
	{
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
		size --;
    }
    printf("loop\n");
}

// Swap the first 2 nodes at the top of loop a
t_list *swap2top_loop(t_list *a)
{
	t_list	*tmp;
	
	if (a == NULL || a->next == NULL)
		return(NULL);
	tmp = a->next;
	a->next = tmp->next;
	tmp->next = a;
	return (tmp);
}

// Rotate all nodes of loop a by one. The first node becomes the last one.
t_list *rotate_loop(t_list *a)
{
	return (a->next);
}

// Reverse rotate all nodes of loop a by one. The last node becomes the first one.
t_list *revrotate_loop(t_list *a)
{
	t_list	*tmp;
	
	tmp = a->next;
	while (tmp->next != a)
	{
		tmp = tmp->next;
	}
	return(tmp);
}