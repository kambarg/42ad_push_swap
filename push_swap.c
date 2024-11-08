#include <stdio.h>
#include "push_swap.h"

//if count == 0, the program must not display anything and give the prompt back
void push_swap(unsigned long count, char *params[])
{
	pnl_list	*a;
	pnl_list	*b;
	pnl_list	*head;

	if (count == 0)
		exit(0);	
	a = fill_pnloop(count, params);
	printf("Linked loop a: ");
	print_pnloop(a);
	b = NULL;
	printf("Linked loop b: ");
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);

	printf("\nPush a to b\n");
	push2b_pnloop(&a, &b);
	print_pnloop(a);
	print_pnloop(b);
			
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


