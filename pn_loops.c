#include <stdio.h>
#include "push_swap.h"

// Create new node for pn_loop
pnl_list	*pnl_new(void *content)
{
	pnl_list	*n;

	n = (pnl_list *)malloc(sizeof(pnl_list));
	if (!n)
		return (NULL);
	n->content = content;
	n->prev = NULL;
	n->next = NULL;
	return (n);
}

// Fill pn_loop with input parameters starting from the last param
pnl_list *fill_pnloop(unsigned long size, char *nums[])
{
	pnl_list	*new;
	pnl_list	*head;

	head = NULL;
	while (size > 0)
	{
		new = pnl_new(nums[size--]);
		if (head != NULL)
		{
			if (head->prev == NULL)
			{
				new->prev = head;
				head->next = new;
			}
			else
			{
				new->prev = head->prev;
				(head->prev)->next = new;
			}
			head->prev = new;
			new->next = head;
		}
		head = new;
	}
	return (head);
}

//Print pn_loop
void print_pnloop(unsigned long size, pnl_list *head) 
{
    pnl_list *temp;
	
	temp = head;
    while (size > 0) // while (size >= 0) will print in endless loop
	{
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
		size --;
    }
    printf("loop\n");
}

// Swap the first 2 nodes at the top of loop (top == head)
pnl_list *swap2top_pnloop(pnl_list *a)
{
	pnl_list	*tmp;
	
	if (a == NULL || a->next == NULL)
		return(a);
	tmp = a->next;
	a->next = tmp->next;
	(tmp->next)->prev = a;
	tmp->next = a;
	tmp->prev = a->prev;
	(a->prev)->next = tmp;
	a->prev = tmp;
	return (tmp);
}

// Rotate all nodes by one, the first node becomes the last one
pnl_list *rotate_pnloop(pnl_list *a)
{
	return (a->next);
}

// Reverse rotate all nodes by one, the last node becomes the first one
pnl_list *revrotate_pnloop(pnl_list *a)
{
	return (a->prev);
}