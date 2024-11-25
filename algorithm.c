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

void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	//int i;
	pnl_list	*curr;

	//i = 0;
	
	//printf("sizeof int in bits: %ld\n", sizeof(list->content) * CHAR_BIT);
	//while (i <= (sizeof((*a)->content)) * CHAR_BIT)
	//{
		curr = *a;
		while (curr->next != *a)
		{
			if ((curr->content) & 1 == 1)
				pusha2b_pnloop(a, b);
			curr = curr->next;
		}
	//	(curr->content) >> 1;

	//	i++;
	//} 
	//*a = (*a)->next;
}
