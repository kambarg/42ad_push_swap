/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 18:48:47 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/03 20:41:54 by gkambarb         ###   ########.fr       */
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
void	rotate_pnlist(t_pnlist **lst)
{
	*lst = (*lst)->next;
}

// Reverse rotate all nodes by one, the last node becomes the first one
void	revrotate_pnlist(t_pnlist **lst)
{
	*lst = (*lst)->prev;
}

// Swap the first 2 nodes at the top of list (top == head)
// Do nothing if there is only one or no elements
void	swap2top_pnlist(t_pnlist **lst)
{
	t_pnlist	*tmp;

	if ((*lst) != NULL && (*lst)->next != NULL)
	{
		tmp = (*lst)->next;
		(*lst)->next = tmp->next;
		(tmp->next)->prev = *lst;
		tmp->next = *lst;
		tmp->prev = (*lst)->prev;
		((*lst)->prev)->next = tmp;
		(*lst)->prev = tmp;
		*lst = tmp;
	}
}
