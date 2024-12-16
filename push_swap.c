/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:14:19 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/16 16:14:22 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

//if count == 0, the program must not display anything and give the prompt back
void push_swap(unsigned long count, char *params[])
{
	pnl_list	*a;
	pnl_list	*b;
//	pnl_list	*head;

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

// check if list a is sorted: true = 1, false = 0
//	printf("List a is sorted? %d\n", is_sorted_list(a, count));

// 
	radix_sort(&a, &b, count);
	// printf("List a: ");
	// print_pnloop(a);
	// printf("List b: ");
	// print_pnloop(b);

// push all nodes from a to b by 1 node at a time
	// while (count > 0)
	// {
	// 	printf("\nPush a to b node #%ld:\n", count);
	// 	pusha2b_pnloop(&a, &b);
	// 	print_pnloop(a);
	// 	print_pnloop(b);
	// 	count--;
	// }
	
	//head = swap2top_pnloop(a);
	//printf("Swap2top head: ");
	//print_pnloop(head);
	//b = rotate_pnloop(head);
	//printf("Rotate: ");
	//print_pnloop(b);

	//b = revrotate_pnloop(head);
	//printf("Reverse rotate: ");
	//print_pnloop(count, b);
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
