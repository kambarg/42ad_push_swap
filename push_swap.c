/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/03 17:14:25 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_pnlist(t_pnlist **a, t_pnlist **b, unsigned long size)
{
	if (size == 3)
		list3_sort(a, 0);
	else if (size == 5)
		list5_sort(a, b, size);
	else
		radix_sort(a, b, size);
}

int	push_swap(unsigned long pcount, char *params[])
{
	t_pnlist		*a;
	t_pnlist		*b;
	unsigned long	size;

	if (pcount == 0)
		return (0);
	if (is_all_integers(pcount, params) == 0)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	a = fill_pnlist(pcount, params);
	if (a == NULL)
		return (0);
	if (is_there_duplicates(a))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	b = NULL;
	size = count_nodes(a);
	reindex_pnlist(size, a);
	sort_pnlist(&a, &b, size);
	clear_pnlist(&a);
	clear_pnlist(&b);
	return (0);
}

int	main(int argc, char *argv[])
{
	if (push_swap(argc - 1, argv) != 0)
		return (1);
	else
		return (0);
}
