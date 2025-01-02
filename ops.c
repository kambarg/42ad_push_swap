/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 18:48:47 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 07:10:52 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Take first element at the top of a and put it at the top of b.
// Do nothing if a is empty.
void	pusha2b_pnlist(t_pnlist **a, t_pnlist **b)
{
	t_pnlist	*tmp;

	if (*a == NULL)
		return ;
	if (*b == NULL)
	{
		*b = new_node((*a)->content, (*a)->index);
		*a = del_node(*a);
		return ;
	}
	tmp = *b;
	*b = new_node((*a)->content, (*a)->index);
	*a = del_node(*a);
	(*b)->next = tmp;
	(*b)->prev = tmp->prev;
	(tmp->prev)->next = *b;
	tmp->prev = *b;
}

// Rotate all nodes by one, the first node becomes the last one
t_pnlist	*rotate_pnlist(t_pnlist *a)
{
	return (a->next);
}

// Reverse rotate all nodes by one, the last node becomes the first one
t_pnlist	*revrotate_pnlist(t_pnlist *a)
{
	return (a->prev);
}

// Swap the first 2 nodes at the top of list (top == head)
t_pnlist	*swap2top_pnlist(t_pnlist *a)
{
	t_pnlist	*tmp;

	if (a == NULL || a->next == NULL)
		return (a);
	tmp = a->next;
	a->next = tmp->next;
	(tmp->next)->prev = a;
	tmp->next = a;
	tmp->prev = a->prev;
	(a->prev)->next = tmp;
	a->prev = tmp;
	return (tmp);
}
