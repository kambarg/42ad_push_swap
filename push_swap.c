/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/29 21:45:36 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// if count == 0, the program must not display anything and give the prompt back
// if count != 0, check correct input format
// fill list a with input params, list b is null
// indexing nodes 0, 1, ... starting from the minimal input param
// sort list by indexes
// delete lists a, b and free allocated memory
void	push_swap(unsigned long count, char *params[])
{
	t_pnlist	*a;
	t_pnlist	*b;

	if (count == 0)
		exit(0);
	if (correct_input(count, params) == 0)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	a = fill_pnlist(count, params);
	if (is_there_duplicates(a))
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	
	print_pnlist(a);
	b = NULL;
	reindex_pnlist(count, a);
	if (count == 3)
		list3_sort(&a, 0);
	else if (count == 5)
		list5_sort(&a, &b, count);
	else
		radix_sort(&a, &b, count);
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
