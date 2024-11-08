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
	n->prev = n;
	n->next = n;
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
			new->prev = head->prev;
			(head->prev)->next = new;
			new->next = head;
			head->prev = new;
		}
		head = new;
	}
	return (head);
}

//Print pn_loop
void print_pnloop(pnl_list *head) 
{
    pnl_list *temp;
	
	if (head == NULL)
		printf("nil\n");
	temp = head;
	if (temp == head && temp->next == NULL)
		printf("%s -> ", (char *)temp->content);
	else
	{
		while (temp->next != head)
		{
			printf("%s -> ", (char *)temp->content);
			temp = temp->next;
		}
		printf("%s -> ", (char *)temp->content);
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

// Take first element at the top of a and put it at the top of b.
// Do nothing if a is empty.
void push2b_pnloop(pnl_list **a, pnl_list **b)
{
	pnl_list	*tmp;

	if (*a == NULL)
		exit (0);
	if (*b == NULL)
	{
		*b = pnl_new((*a)->content);
<<<<<<< HEAD
		if ((*a)->next == *a)
			*a = NULL;
		else
		{
			((*a)->next)->prev = (*a)->prev;
			((*a)->prev)->next = (*a)->next;
			*a = (*a)->next;
		}	
	}
	else
	{
=======
		if ((*a)->next != NULL)
		{
			((*a)->next)->prev = (*a)->prev;
			((*a)->prev)->next = (*a)->next;
		}
		*a = (*a)->next;
	}
	else
	{
		if ((*a)->next != NULL)
		{
			((*a)->next)->prev = (*a)->prev;
			((*a)->prev)->next = (*a)->next;
		}
>>>>>>> ee7532c95f42168bdbfb6aefe070eb2e9ba3d41d
		tmp = *b;
		*b = *a;
		if ((*a)->next == *a)
		{
			*a = NULL;
		}
		else
		{
			((*a)->next)->prev = (*a)->prev;
			((*a)->prev)->next = (*a)->next;
			*a = (*a)->next;
		}
		(*b)->next = tmp;
		if (tmp->prev == tmp)
		{
			(*b)->prev = tmp;
			tmp->next = *b;
		}
		else
		{
			(*b)->prev = tmp->prev;
			(tmp->prev)->next = *b;
			tmp->prev = *b;
		}
	}
	printf("ok\n");
	print_pnloop(*b);
}
