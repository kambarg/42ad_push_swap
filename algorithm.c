#include "push_swap.h"
#include <stdio.h>

// Bubble sort to check if the list is already sorted, comlexity O(n)
// true = 1, false = 0
bool is_sorted_list(pnl_list *list, unsigned long num)
{
	bool	is_sorted;

	is_sorted = true;
	while (num > 1)
	{
		if ((list->content) < ((list->next)->content))
			is_sorted = false;
		list = list->next;
		num--;
	}
	return (is_sorted);
}

// Radix sort. 
// Step 1: sort by 1st bit: 1 goes to list b, 0 stays in list a. 
// Rotate first node to the last to keep the right order.
// ex: ./a.out 3 5 2 7
// List a: 2
// List b: 3 -> 5 -> 7
// Note. sizeof int in bits: sizeof(list->content) * CHAR_BIT
void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	int k;

	k = 0;
	while ((*a)->next != *a)
	{
		if (((*a)->content)&1 == 1)
		{
			pusha2b_pnloop(a, b);
			*b = rotate_pnloop(*b);
			write(1, "pb rb ", 6);
			k = k + 2;
		}
		else
		{
			*a = rotate_pnloop(*a);
			write(1, "ra ", 3);
			k++;
		}
		printf("k = %d\n", k);
	} 
}
