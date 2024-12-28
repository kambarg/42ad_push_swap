/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:53:36 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 16:53:52 by gkambarb         ###   ########.fr       */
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

void	list5_split(t_pnlist **a, t_pnlist **b, int ind)
{
	if (((*a)->next)->index == ind)
	{
		*a = swap2top_pnlist(*a);
		write(1, "sa\n", 3);
	}
	else if ((((*a)->next)->next)->index == ind)
	{
		*a = rotate_pnlist(*a);
		*a = rotate_pnlist(*a);
		write(1, "ra\nra\n", 6);
	}
	else if (((*a)->prev)->index == ind)
	{
		*a = revrotate_pnlist(*a);
		write(1, "rra\n", 4);
	}
	else if ((((*a)->prev)->prev)->index == ind)
	{
		*a = revrotate_pnlist(*a);
		*a = revrotate_pnlist(*a);
		write(1, "rra\nrra\n", 8);
	}
	pusha2b_pnlist(a, b);
	write(1, "pb\n", 3);
}

void	list5_sort(t_pnlist **a, t_pnlist **b, unsigned long num)
{
	if (num != 5 || is_sorted_list(*a, num) == 1)
		return ;
	list5_split(a, b, 0);
	list5_split(a, b, 1);
	list3_sort(a, 2);
	pusha2b_pnlist(b, a);
	pusha2b_pnlist(b, a);
	write(1, "pa\npa\n", 6);
}
