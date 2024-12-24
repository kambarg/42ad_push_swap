/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pn_loops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/24 14:36:31 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

// Create new node for pn_loop
pnl_list	*pnl_new(int content, int index)
{
	pnl_list	*n;

	n = (pnl_list *)malloc(sizeof(pnl_list));
	if (!n)
		return (NULL);
	n->content = content;
	n->index = index;
	n->prev = n;
	n->next = n;
	return (n);
}

// Delete one node from the pn_loop
pnl_list *pnl_del(pnl_list *lst)
{
	 if (lst == lst->next) {
        lst = NULL;
    } else {
        lst->prev->next = lst->next;
        lst->next->prev = lst->prev;
        lst = lst->next;
    }
	return(lst);
}

// Fill pn_loop with input parameters starting from the last param
pnl_list *fill_pnloop(unsigned long size, char *nums[])
{
	pnl_list	*new;
	pnl_list	*head;

	head = NULL;
	while (size > 0)
	{
		new = pnl_new(ft_atoi(nums[size]), size-1);
		if (head != NULL)
		{
			new->prev = head->prev;
			(head->prev)->next = new;
			new->next = head;
			head->prev = new;
		}
		head = new;
		size--;
	}
	return (head);
}

void index_pnloop(unsigned long size, pnl_list *a)
{
	int curr_min;
	//int prev_min;
	unsigned long i;
	unsigned long j;

	curr_min = INT_MAX;
	i = 0;
	j = 0;
	while (i < size)
	{
		while (j < size)
		{
			if (a->content < curr_min)
			{
					curr_min = a->content;
					a->index = i;
					(a->prev)->index = -1;
			}
			a = a->next;
			j++;
		}
		i++;		
	}	
	
	// while (i < size - 1)
	// {
	// 	while (j < size - i - 1)
	// 	{
	// 		if (a->content > (a->next)->content)
	// 		{
	// 			a->index = j + 1;
	// 			(a->next)->index = j;
	// 		}
	// 		a = a->next;
	// 		j++;
	// 	}
	// 	i++;
	// }
	// a = a->next;
}	

// Print nodes indexes of the pnl loop
void print_ind(pnl_list *head) 
{
    pnl_list *tmp;
	
	if (head == NULL)
	{
		printf("nil\n");
		return;
	}
	tmp = head;
	while (tmp->next != head)
	{
		printf("%d -> ", tmp->index);
		tmp = tmp->next;
	}
	printf("%d -> ", tmp->index);
	printf("loop\n");
}

// Print nodes contents of the pnl loop
void print_pnloop(pnl_list *head) 
{
    pnl_list *tmp;
	
	if (head == NULL)
	{
		printf("nil\n");
		return;
	}
	tmp = head;
	while (tmp->next != head)
	{
		printf("%d -> ", tmp->content);
		tmp = tmp->next;
	}
	printf("%d -> ", tmp->content);
	printf("loop\n");
}

// Swap the first 2 nodes at the top of loop (top == head)
// pnl_list *swap2top_pnloop(pnl_list *a)
// {
// 	pnl_list	*tmp;
	
// 	if (a == NULL || a->next == NULL)
// 		return(a);
// 	tmp = a->next;
// 	a->next = tmp->next;
// 	(tmp->next)->prev = a;
// 	tmp->next = a;
// 	tmp->prev = a->prev;
// 	(a->prev)->next = tmp;
// 	a->prev = tmp;
// 	return (tmp);
// }