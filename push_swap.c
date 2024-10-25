#include <stdio.h>
#include "push_swap.h"

// Function to print the linked list
void printList(t_list *head) 
{
    t_list *temp;
	
	temp = head;
    while (temp != NULL) {
        printf("%s -> ", temp->content);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main (int argc, char *argv[])
{
	t_list	*a;
	t_list	*head;
	long size;

	size = argc - 1;
	head = NULL;
	while (argc > 1)
	{
		a = ft_lstnew(argv[argc - 1]); //starting from the last input param =>
		ft_lstadd_front(&head, a);    // => adding to the front of the list
		argc--;
	}

	printf("Linked list: ");
    printList(head);
}
