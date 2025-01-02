/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:53:36 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 14:28:31 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	list3_sort(t_pnlist **a, int ind0)
{
	if ((*a)->index == ind0 + 1)
	{
		if (((*a)->prev)->index == ind0)
			write(1, "rra\n", 4);
		else
			write(1, "sa\n", 3);
	}
	else if ((*a)->index == ind0 + 2)
	{
		write(1, "ra\n", 3);
		if (((*a)->next)->index == ind0 + 1)
			write(1, "sa\n", 3);
	}
	else if (((*a)->index == ind0) && ((*a)->prev)->index == ind0 + 1)
	{
		write(1, "sa\n", 3);
		write(1, "ra\n", 3);
	}
}

static void	list5_split(t_pnlist **a, t_pnlist **b, int ind)
{
	if (((*a)->next)->index == ind)
	{
		swap2top_pnlist(a);
		write(1, "sa\n", 3);
	}
	else if ((((*a)->next)->next)->index == ind)
	{
		rotate_pnlist(a);
		rotate_pnlist(a);
		write(1, "ra\nra\n", 6);
	}
	else if (((*a)->prev)->index == ind)
	{
		revrotate_pnlist(a);
		write(1, "rra\n", 4);
	}
	else if ((((*a)->prev)->prev)->index == ind)
	{
		revrotate_pnlist(a);
		revrotate_pnlist(a);
		write(1, "rra\nrra\n", 8);
	}
	pusha2b_pnlist(a, b);
	write(1, "pb\n", 3);
}

void	list5_sort(t_pnlist **a, t_pnlist **b, unsigned long size)
{
	if (size != 5 || is_sorted_list(*a, size) == 1)
		return ;
	list5_split(a, b, 0);
	list5_split(a, b, 1);
	list3_sort(a, 2);
	pusha2b_pnlist(b, a);
	pusha2b_pnlist(b, a);
	write(1, "pa\npa\n", 6);
}
