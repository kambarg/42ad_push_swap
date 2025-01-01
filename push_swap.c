/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/01 18:56:23 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_pnlist(t_pnlist **a, t_pnlist **b, unsigned long size)
{
	if (size == 3)
		list3_sort(a, 0);
	else if (size == 5)
		list5_sort(a, b, size);
	else
		radix_sort(a, b, size);
}

void	push_swap(unsigned long pcount, char *params[])
{
	t_pnlist	*a;
	t_pnlist	*b;
	long		size;

	if (pcount == 0)
		exit(0);
	if (input_integers(pcount, params) == 0)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	a = fill_pnlist(pcount, params);
	size = count_nodes(a);
	if (is_there_duplicates(a))
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	b = NULL;
	reindex_pnlist(size, a);
	sort_pnlist(&a, &b, size);
	del_pnlist(&a);
	del_pnlist(&b);
}

int	main(int argc, char *argv[])
{
	if (argc > 0)
	{
		push_swap(argc - 1, argv);
	}
	return (0);
}
