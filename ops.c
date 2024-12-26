/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 18:48:47 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/26 22:55:07 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

// Take first element at the top of a and put it at the top of b.
// Do nothing if a is empty.
void pusha2b_pnloop(pnl_list **a, pnl_list **b)
{
	pnl_list	*tmp;

	if (*a == NULL)
		return;
	if (*b == NULL)
	{
		*b = pnl_new((*a)->content, (*a)->index);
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