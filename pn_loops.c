#include <stdio.h>
#include "push_swap.h"

// Create new node for pn_loop
pnl_list	*pnl_new(void *content)
{
	pnl_list	*n;

	n = (pnl_list *)malloc(sizeof(pnl_list));
	if (!n)
		return (NULL);
	n->content = content;
	n->prev = NULL;
	n->next = NULL;
	return (n);
}

// Fill pn_loop with input parameters starting from the last param
pnl_list *fill_pnloop(unsigned long size, char *nums[])
{
	pnl_list	*new;
	pnl_list	*head;

	head = NULL;
	while (size > 0)
	{
		new = pnl_new(nums[size--]);
		if (head != NULL)
		{
			if (head->prev == NULL)
			{
				new->prev = head;
				head->next = new;
			}
			else
			{
				new->prev = head->prev;
				(head->prev)->next = new;
			}
			head->prev = new;
			new->next = head;
		}
		head = new;
	}
	return (head);
}

//Print pn_loop
void print_pnloop(unsigned long size, pnl_list *head) 
{
    pnl_list *temp;
	
	temp = head;
    while (size > 0) // while (size >= 0) will print in endless loop
	{
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
		size --;
    }
    printf("loop\n");
}