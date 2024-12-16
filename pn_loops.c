/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pn_loops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/16 16:14:08 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

// Create new node for pn_loop
pnl_list	*pnl_new(int content)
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
		new = pnl_new(ft_atoi(nums[size--]));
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
// Print nodes contents of the pnl loop
void print_pnloop(pnl_list *head) 
{
    pnl_list *tmp;
	
	if (head == NULL)
	{
		printf("nil\n");
		return;
	}
	tmp = head;
	while (tmp->next != head)
	{
		printf("%d -> ", tmp->content);
		tmp = tmp->next;
	}
	printf("%d -> ", tmp->content);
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

// Delete one node from the pn_loop
pnl_list *pnl_del(pnl_list *lst)
{
	 if (lst == lst->next) {
        lst = NULL;
    } else {
        lst->prev->next = lst->next;
        lst->next->prev = lst->prev;
        lst = lst->next;
    }
	return(lst);
}

// Take first element at the top of a and put it at the top of b.
// Do nothing if a is empty.
void pusha2b_pnloop(pnl_list **a, pnl_list **b)
{
	pnl_list	*tmp;

	if (*a == NULL)
		return;
	if (*b == NULL)
	{
		*b = pnl_new((*a)->content);
		*a = pnl_del(*a);
		return;
	}
	tmp = *b;
	*b = *a;
	*a = pnl_del(*a);
	(*b)->next = tmp;
	(*b)->prev = tmp->prev;
	(tmp->prev)->next = *b;
	tmp->prev = *b;
}
