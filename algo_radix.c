/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:53:23 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 16:53:52 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Bubble sort to check if the list is already sorted, comlexity O(n)
// true = 1, false = 0
bool	is_sorted_list(t_pnlist *list, unsigned long num)
{
	bool	is_sorted;

	is_sorted = true;
	while (num > 1)
	{
		if ((list->content) > ((list->next)->content))
			is_sorted = false;
		list = list->next;
		num--;
	}
	return (is_sorted);
}

// Radix sort (applied to indexes, not input nums in contents!)
// Step 0. Check if all elements have current bit == 0. Then no split required
// comlexity O(n)
// true = 1, false = 0
bool	is_all_0(t_pnlist *list, int bit, unsigned long num)
{
	bool	is_0s;

	is_0s = true;
	while (num > 1)
	{
		if ((((list->index) >> bit) & 1) != 0)
			is_0s = false;
		list = list->next;
		num--;
	}
	return (is_0s);
}

// Step 1. Sort by bit: 0 goes to list b, 1 rotates to the end of list a.
// Skip split if all elements have current bit == 0
// List a: 3 5 2 7
// List b: nil
// Res:
// List a: 3 -> 5 -> 7
// List b: 2
int	rs_split(t_pnlist **a, t_pnlist **b, int bit, unsigned long num)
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
			*a = rotate_pnlist(*a);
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

// Step 2. Merge: push list b to list a.
// List a: 3 -> 5 -> 7
// List b: 2
// Res:
// List a: 2 -> 3 -> 5 -> 7
// List b: nil
void	rs_merge(t_pnlist **a, t_pnlist **b, int skip)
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
void	radix_sort(t_pnlist **a, t_pnlist **b, unsigned long num)
{
	unsigned int	i;
	int				s;

	i = 0;
	while ((is_sorted_list(*a, num) != 1) && (i < sizeof((*a)->content)
			* CHAR_BIT))
	{
		s = rs_split(a, b, i, num);
		rs_merge(a, b, s);
		i++;
	}
}
