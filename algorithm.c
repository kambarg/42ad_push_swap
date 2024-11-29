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

// Step 1. Sort by 1 bit: 1 goes to list b, 0 stays in list a. 
// Rotate first node to the last to keep the right order.
// ex: ./a.out 3 5 2 7
// List a: 2
// List b: 3 -> 5 -> 7
void	rs_split(pnl_list **a, pnl_list **b, int ops_count, int bit)
{
	while ((*a)->next != *a)
	{
		if ((((*a)->content) >> bit) & 1 == 1)
		{
			pusha2b_pnloop(a, b);
			write(1, "pb\n", 3);
			*b = rotate_pnloop(*b);
			write(1, "b\n", 3);
			ops_count += 2;
		}
		else
		{
			*a = rotate_pnloop(*a);
			write(1, "ra\n", 3);
			ops_count++;
		}
	}
	printf("current bit = %d\n", bit);
	printf("ops_count = %d\n", ops_count);
}

// Step 2. Merge: attach list b to list a. 
// Rotate first node to the last to keep the right order.
// List a: 2
// List b: 3 -> 5 -> 7
// Res:
// List a: 2 -> 3 -> 5 -> 7
// List b: nil
void	rs_merge(pnl_list **a, pnl_list **b, int ops_count, int bit)
{
	while ((*b) != NULL)
	{
		pusha2b_pnloop(b, a);
		write(1, "pa\n", 3);
		*a = rotate_pnloop(*a);
		write(1, "ra\n", 3);
		ops_count += 2;
	}
	printf("current bit = %d\n", bit);
	printf("ops_count = %d\n", ops_count);
}

// Step 3. Apply split - merge bit by bit to all bit from 0 to 32
// Sizeof int in bits: sizeof(list->content) * CHAR_BIT  => 32-bit
void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	int k;
	int i;
	
	k = 0;
	i = 0;
	//printf("Sizeof INT in bits: %ld\n", sizeof((*a)->content) * CHAR_BIT);
	while (i < 1 ) //sizeof((*a)->content) * CHAR_BIT)
	{
		rs_split(a, b, k, i);
		rs_merge(a, b, k, i);
		i++;
	}	
}


// void	rs_1bit(pnl_list **a, pnl_list **b, int ops_count, unsigned long num)
// {
// 	while ((*a)->next != *a)
// 	{
// 		if ((((*a)->content) >> i) & 1 == 1)
// 		{
// 			pusha2b_pnloop(a, b);
// 			write(1, "pb\n", 3);
// 			*b = rotate_pnloop(*b);
// 			write(1, "rb\n", 3);
// 			ops_count += 2;
// 		}
// 		else
// 		{
// 			*a = rotate_pnloop(*a);
// 			write(1, "ra\n", 3);
// 			ops_count++;
// 		}
// 	} 
// 	while ((*b) != NULL)
// 	{
// 		pusha2b_pnloop(b, a);
// 		write(1, "pa\n", 3);
// 		*a = rotate_pnloop(*a);
// 		write(1, "ra\n", 3);
// 		ops_count += 2;
// 	}
// 	if (is_sorted_list(*a, num) == 1)
// 		return;
// 	printf("ops_count = %d\n", ops_count);
// }
