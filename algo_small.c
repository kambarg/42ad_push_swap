#include "push_swap.h"

void list3_sort(pnl_list **a, pnl_list **b, unsigned long num)
{
	if ((*a)->index == 1)
	{
		if (((*a)->prev)->index == 0)
			write(1, "rra\n", 3);
		else
			write(1, "sa\n", 3);	
	}
	else if ((*a)->index == 2)
	{
		write(1, "ra\n", 3);
		if ((*a)->index == 1)
				write(1, "sa\n", 3);
	}
	else if (((*a)->index == 0) && ((*a)->prev)->index == 1)
	{
		write(1, "sa\n", 3);
		write(1, "ra\n", 3);
	}
}
