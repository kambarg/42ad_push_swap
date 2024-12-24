/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 18:48:47 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/24 14:28:43 by gkambarb         ###   ########.fr       */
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
