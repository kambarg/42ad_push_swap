#include <stdio.h>
#include "push_swap.h"

// add input args to the linked list
t_list	*input_list(int size, char	*ints[])
{
	t_list	*fl;
	t_list	*tmpl;

	while (size > 0)
	{
		tmpl = lstnew(ints[size]);
		size--;
		lstadd_back(&fl, tmpl);
	}
	return(fl);
}

void push_swap(int argc, char *argv[])
{
	t_list	*a;

	a = input_list(argc, argv);

	while (argc > 0)
	{
		printf("%p \n", a->content);
		a = a->next;
		argc--;
	}
}
