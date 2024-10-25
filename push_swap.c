#include <stdio.h>
#include "push_swap.h"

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

// Function to fill the linked list with input parameters
t_list *fill_list(long size, char *nums[])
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

int main (int argc, char *argv[])
{
	t_list	*a;

	a = fill_list((argc - 1), argv); 
	printf("Linked list: ");
    print_list(a);
}
