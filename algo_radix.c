/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:53:23 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 14:23:28 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Bubble sort to check if the list is already sorted, comlexity O(n)
// true = 1, false = 0
int	is_sorted_list(t_pnlist *lst, unsigned long size)
{
	int	is_sorted;

	is_sorted = 1;
	while (size > 1)
	{
		if ((lst->content) > ((lst->next)->content))
			is_sorted = 0;
		lst = lst->next;
		size--;
	}
	return (is_sorted);
}

// Radix sort (applied to a->index, not to input numbers stored in a->content)
// Step 0. Check if all elements have current bit == 0. Then no split required
// comlexity O(n)
// true = 1, false = 0
static int	is_all_0(t_pnlist *lst, int bit, unsigned long num)
{
	while (num > 1)
	{
		if ((((lst->index) >> bit) & 1) != 0)
			return (0);
		lst = lst->next;
		num--;
	}
	return (1);
}

// Step 1. Sort by bit: 0 goes to list b, 1 rotates to the end of list a
// Skip split if all elements have current bit == 0
// Save = # of pusha2b skipped in the end of the list
static int	rs_split(t_pnlist **a, t_pnlist **b, int bit, unsigned long num)
{
	int	save;

	save = 0;
	if (is_all_0(*a, bit, num) == 1)
		return (0);
	while (num > 0)
	{
		if (((((*a)->index) >> bit) & 1) == 1)
		{
			while (save > 0)
			{
				write(1, "pb\n", 3);
				save--;
			}
			rotate_pnlist(a);
			write(1, "ra\n", 3);
		}
		else
		{
			pusha2b_pnlist(a, b);
			save++;
		}
		num--;
	}
	return (save);
}

// Step 2. Merge: push list b to list a
// Skip = # of saved pusha2b to skip pushb2a
static void	rs_merge(t_pnlist **a, t_pnlist **b, int skip)
{
	while (skip > 0)
	{
		pusha2b_pnlist(b, a);
		skip--;
	}
	while ((*b) != NULL)
	{
		pusha2b_pnlist(b, a);
		write(1, "pa\n", 3);
	}
}

// Step 3. Apply split - merge bit by bit to all bits from 0 to 32
// Sizeof int in bits: sizeof(list->content) * CHAR_BIT  => 32-bit
void	radix_sort(t_pnlist **a, t_pnlist **b, unsigned long size)
{
	unsigned int	i;
	int				s;

	i = 0;
	while ((is_sorted_list(*a, size) != 1) && (i < sizeof((*a)->content)
			* CHAR_BIT))
	{
		s = rs_split(a, b, i, size);
		rs_merge(a, b, s);
		i++;
	}
}
