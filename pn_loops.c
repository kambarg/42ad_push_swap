/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pn_loops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/27 01:48:54 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

// indexing nodes 0, 1, ... starting from the minimal input param
void reindex_pnloop(unsigned long size, pnl_list *a)
{
	int cmin;
	int pmin;
	unsigned long i;
	unsigned long j;
	
	i = 0;
	cmin = INT_MAX;
	pmin = INT_MIN;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (a->content < cmin && a->content > pmin)
			{
				cmin = a->content;
				a->index = i;
			}			
			a = a->next;
			j++;
		}
		pmin = cmin;
		cmin = INT_MAX;
		i++;
	}
}	

// Print nodes indexes of the pnl loop
//void print_ind(pnl_list *head) 
//{
//    pnl_list *tmp;
	
//	if (head == NULL)
//	{
//		printf("nil\n");
//		return;
//	}
//	tmp = head;
//	while (tmp->next != head)
//	{
//		printf("%d -> ", tmp->index);
//		tmp = tmp->next;
//	}
//	printf("%d -> ", tmp->index);
//	printf("loop\n");
//}

// Print nodes contents of the pnl loop
//void print_pnloop(pnl_list *head) 
//{
//    pnl_list *tmp;
	
//	if (head == NULL)
//	{
//		printf("nil\n");
//		return;
//	}
//	tmp = head;
//	while (tmp->next != head)
//	{
//		printf("%d -> ", tmp->content);
//		tmp = tmp->next;
//	}
//	printf("%d -> ", tmp->content);
//	printf("loop\n");
//}
