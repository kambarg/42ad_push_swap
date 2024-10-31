#include <stdio.h>
#include "push_swap.h"

//if count == 0 return 1, else there are input params
void push_swap(unsigned long count, char *params[])
{
	pnl_list	*a;
	pnl_list	*b;

	if (count == 0)
		exit(0);	
	a = fill_pnloop(count, params);
	printf("Linked loop: ");
	print_pnloop(count, a);

	// b = swap2top_loop(a);
	// printf("Swap2top: ");
	// print_loop(count, b);

	// b = rotate_loop(a);
	// printf("Rotate: ");
	// print_loop(count, b);

	// b = revrotate_loop(a);
	// printf("Reverse rotate: ");
	// print_loop(count, b);
}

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


