#include <stdio.h>
#include "push_swap.h"

// Function to fill the linked list with input parameters
t_list *fill_list(unsigned long size, char *nums[])
{
	t_list	*new_node;
	t_list	*head;

	head = NULL;
	while (size > 0)
	{
		new_node = ft_lstnew(nums[size]); //starting from the last input param =>
		ft_lstadd_front(&head, new_node);    // => adding to the front of the list
		size--;
	}
	return (head);
}

// Function to print the linked list
void print_list(t_list *head) 
{
    t_list *temp;
	
	temp = head;
    while (temp != NULL) {
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to fill the linked loop (last node points to the first node)
// with input parameters
t_list *fill_loop(unsigned long size, char *nums[])
{
	t_list	*new_node;
	t_list	*head;

	head = NULL;
	while (size > 0)
	{
		new_node = ft_lstnew(nums[size]); //starting from the last input param =>
		ft_lstadd_front(&head, new_node);    // => adding to the front of the list
		size--;
	}
	(ft_lstlast(head))->next = head;
	return (head);
}

//Function to print the linked loop
void print_loop(unsigned long size, t_list *head) 
{
    t_list *temp;
	
	temp = head;
    while (size > 0) // while (size >= 0) will print in endless loop
	{
        printf("%s -> ", (char *)temp->content);
        temp = temp->next;
		size --;
    }
    printf("loop\n");
}


int main(int argc, char *argv[])
{
	t_list	*a;
	t_list	*b;

	a = fill_list((argc - 1), argv); 
	printf("Linked list: ");
    print_list(a);
	// ?Do I have to free a list now?

	b = fill_loop((argc - 1), argv);
	printf("Linked loop: ");
	print_loop((argc - 1), b);

	a = swap2top(a);
	printf("Swap2top list: ");
	print_list(a);
}
