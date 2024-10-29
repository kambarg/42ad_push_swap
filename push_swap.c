#include <stdio.h>
#include "push_swap.h"

int main(int argc, char *argv[])
{
	t_list	*a;
	t_list	*b;

	//a = fill_list((argc - 1), argv); 
	//printf("Linked list: ");
    //print_list(a);
	// ?Do I have to free a list now?

	b = fill_loop((argc - 1), argv);
	printf("Linked loop: ");
	print_loop((argc - 1), b);

	a = swap2top_loop(b);
	printf("Swap2top: ");
	print_loop((argc - 1), a);

	return (1);
}
