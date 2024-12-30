/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/30 19:29:14 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

// if count == 0, the program must not display anything and give the prompt back
// if count != 0, check correct input format
// fill list a with input params, list b is null
// indexing nodes 0, 1, ... starting from the minimal input param
// sort list by indexes
// delete lists a, b and free allocated memory
void	push_swap(unsigned long pcount, char *params[])
{
	t_pnlist	*a;
	t_pnlist	*b;
	long		size;

	if (pcount == 0)
		exit(0);
	if (correct_input(pcount, params) == 0)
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
	print_pnlist(a);
	b = NULL;
	reindex_pnlist(size, a);
	print_ind(a);
	if (size == 3)
		list3_sort(&a, 0);
	else if (size == 5)
		list5_sort(&a, &b, size);
	else
		radix_sort(&a, &b, size);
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
