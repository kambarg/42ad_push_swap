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
		if ((list->content) > ((list->next)->content))
			is_sorted = false;
		list = list->next;
		num--;
	}
	return (is_sorted);
}

// Radix sort. 
// Step 0. Check if the list is sorted on current bit 
// comlexity O(n)
// true = 1, false = 0
bool is_sorted(pnl_list *list,  int bit, unsigned long num)
{
	bool	is_sorted;

	is_sorted = true;
	while (num > 1)
	{
		if ((((list->content) >> bit) & 1) > ((((list->next)->content) >> bit) & 1))
			is_sorted = false;
		list = list->next;
		num--;
	}
	return (is_sorted);
}

// Step 1. Sort by 1 bit: 0 goes to list b, 1 stays in list a. 
// Skip rotates if the list is sorted on current bit.
// ex: ./a.out 3 5 2 7
// List a: 3 -> 5 -> 7
// List b: 2
void	rs_split(pnl_list **a, pnl_list **b, int bit, unsigned long num)
{
	int k;

	if (is_sorted(*a, bit, num) == 1)
	{
		// printf("sorted\n");
		return;
	}
	k = 0;
	while (num > 0)
	{
		// printf("current bit = %d\n", bit);
		// printf("List a: ");
		// print_pnloop(*a);
		// printf("List b: ");
		// print_pnloop(*b);
		if (((((*a)->content) >> bit) & 1) == 1)
		{
			*a = (*a)->next;
			k++;
			//write(1, "ra\n", 3);
		}
		else
		{
			while (k > 0)
			{
				write(1, "ra\n", 3);
				k--;
			}				
			pusha2b_pnloop(a, b);
			write(1, "pb\n", 3);
			k = 0;
		}
	num--;
	}
}

// Step 2. Merge: push list b to list a. 
// List a: 3 -> 5 -> 7
// List b: 2
// Res:
// List a: 2 -> 3 -> 5 -> 7
// List b: nil
void	rs_merge(pnl_list **a, pnl_list **b)
{
	while ((*b) != NULL)
	{
		pusha2b_pnloop(b, a);
		write(1, "pa\n", 3);
	}
}

// Step 3. Apply split - merge bit by bit to all bit from 0 to 32
// Reverse rotate to put negative numbers forward 
// Sizeof int in bits: sizeof(list->content) * CHAR_BIT  => 32-bit
void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	unsigned int i;
	
	i = 0;
	while ((is_sorted_list(*a, num) != 1) && (i < sizeof((*a)->content) * CHAR_BIT))
	{
		rs_split(a, b, i, num);
		rs_merge(a, b);
		i++;
	}	
	if ((*a)->content > 0)
	{ 
		while (((*a)->prev)->content < 0)
		{
			*a = revrotate_pnloop(*a);
			write(1, "rra\n", 4);
		}
	}
}
