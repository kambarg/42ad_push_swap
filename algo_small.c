/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:53:36 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/27 09:53:36 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list3_sort(pnl_list **a, unsigned long num)
{
	if (num != 3)
		return ;
	if ((*a)->index == 1)
	{
		if (((*a)->prev)->index == 0)
			write(1, "rra\n", 4);
		else
			write(1, "sa\n", 3);
	}
	else if ((*a)->index == 2)
	{
		write(1, "ra\n", 3);
		if (((*a)->next)->index == 1)
			write(1, "sa\n", 3);
	}
	else if (((*a)->index == 0) && ((*a)->prev)->index == 1)
	{
		write(1, "sa\n", 3);
		write(1, "ra\n", 3);
	}
}

void	list5_split(pnl_list **a, pnl_list **b, int ind)
{
	if (((*a)->next)->index == ind)
	{
		swap2top_pnloop(*a);
		write(1, "sa\n", 3);
	}
	else if ((((*a)->next)->next)->index == ind)
	{
		*a = rotate_pnloop(*a);
		*a = rotate_pnloop(*a);
		write(1, "ra\nra\n", 6);
	}
	else if (((*a)->prev)->index == ind)
	{
		*a = revrotate_pnloop(*a);
		write(1, "rra\n", 4);
	}
	else if ((((*a)->prev)->prev)->index == ind)
	{
		*a = revrotate_pnloop(*a);
		*a = revrotate_pnloop(*a);
		write(1, "rra\nrra\n", 8);
	}
	pusha2b_pnloop(a, b);
	write(1, "pb\n", 3);
}

void	list5_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	if (num != 5 || is_sorted_list(*a, num) == 1)
		return ;
	list5_split(a, b, 4);
	list5_split(a, b, 3);
	list3_sort(a, 3);
	pusha2b_pnloop(b, a);
	*a = rotate_pnloop(*a);
	write(1, "pa\nra\n", 6);
	pusha2b_pnloop(b, a);
	*a = rotate_pnloop(*a);
	write(1, "pa\nra\n", 6);
}
