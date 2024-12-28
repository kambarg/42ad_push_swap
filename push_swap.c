/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 07:47:26 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// if count == 0, the program must not display anything and give the prompt back
// if count != 0, check correct input format
// fill list a with input params, list b is null
// indexing nodes 0, 1, ... starting from the minimal input param
// sort list by indexes
void	push_swap(unsigned long count, char *params[])
{
	pnl_list	*a;
	pnl_list	*b;

	if (count == 0)
		exit(0);
	if (correct_input(count, params) == 0)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	a = fill_pnloop(count, params);
	b = NULL;
	reindex_pnloop(count, a);
	if (count == 3)
		list3_sort(&a, 0);
	else if (count == 5)
		list5_sort(&a, &b, count);
	else
		radix_sort(&a, &b, count);
}

int	main(int argc, char *argv[])
{
	if (argc > 0)
	{
		push_swap(argc - 1, argv);
	}
	return (0);
}
