/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/27 01:16:55 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include "push_swap.h"

//if count == 0, the program must not display anything and give the prompt back
void push_swap(unsigned long count, char *params[])
{
	pnl_list	*a;
	pnl_list	*b;

// if count == 0 => no input params
	if (count == 0)
		exit(0);	

// if count != 0, check:
// params all int
// (INT_MIN <= params <= INT_MAX) and no duplicates
	if (correct_input(count, params) == 0)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	
//fill list a with input params, list b is null
	a = fill_pnloop(count, params);
	// printf("List a: ");
	// print_pnloop(a);
	b = NULL;
	// printf("List b: ");
	// print_pnloop(b);

	// printf("Indx a: ");
	// print_ind(a);
	
	reindex_pnloop(count, a);
	// printf("Rein a: ");
	// print_ind(a);

	if (count == 3)
		list3_sort(&a, count);
	else if (count == 5)
		list5_sort(&a, &b, count);
	else
		radix_sort(&a, &b, count);
	// printf("List a: ");
	// print_pnloop(a);
	// printf("List b: ");
	// print_pnloop(b);

}

// example: 2 3 1 5 6 8
// argc=0 undefined behavior, no input params provided
// argc=1 => argv[0]=program name
// argc=2 => argv[0], argv[1]=first input param
// argc=3 => argv[0]. argv[1]=first, argv[2]=second input param
// ...
int main(int argc, char *argv[])
{
	if (argc > 0)
	{
		push_swap(argc - 1, argv);
	}
	return (0);
}
