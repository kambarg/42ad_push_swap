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

// Radix sort. Step 1: sort by 1st bit: 1 goes to list b, 0 stays in list a.
// ex: ./a.out 3 5 2 7
// List a: 2
// List b: 7 -> 5 -> 3
// Note. sizeof int in bits: sizeof(list->content) * CHAR_BIT
void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
<<<<<<< HEAD
	while ((*a)->next != *a)
	{
		if (((*a)->content)&1 == 1)
			pusha2b_pnloop(a, b);
		else
			*a = (*a)->next;
		num--;
	} 
=======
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
>>>>>>> 1af14274f46fd42d3528084958713dc45a823fe4
}

// void	radix_sort(pnl_list **a, pnl_list **b, unsigned long num)
// {
// 	int i;
// 	//pnl_list	*node;

// 	i = 0;
// 	//node = *a;
// 	//printf("sizeof int in bits: %ld\n", sizeof(list->content) * CHAR_BIT);
// 	while (i <= (sizeof(*a)->content) * CHAR_BIT)
// 	{
// 		if (((*a)->content)&1 == 1)
// 			pusha2b_pnloop(a, b);
// 		*a = (*a)->next;
// 		i++;
// 	} 
// 	*a = (*a)->next;
// }
