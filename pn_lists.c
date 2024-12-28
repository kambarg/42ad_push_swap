/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pn_lists.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 19:09:15 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Create new node for pn_list
t_pnlist	*pnl_new(int content, int index)
{
	t_pnlist	*n;

	n = (t_pnlist *)malloc(sizeof(t_pnlist));
	if (!n)
		return (NULL);
	n->content = content;
	n->index = index;
	n->prev = n;
	n->next = n;
	return (n);
}

// Delete one node from the pn_list
t_pnlist	*pnl_del(t_pnlist *lst)
{
	if (lst == lst->next)
	{
		lst = NULL;
	}
	else
	{
		lst->prev->next = lst->next;
		lst->next->prev = lst->prev;
		lst = lst->next;
	}
	return (lst);
}

// Fill pn_list with input parameters starting from the last param
t_pnlist	*fill_pnlist(unsigned long size, char *nums[])
{
	t_pnlist	*new;
	t_pnlist	*head;

	head = NULL;
	while (size > 0)
	{
		new = pnl_new(ft_atoi(nums[size]), size - 1);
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

bool	find_int_min(unsigned long size, t_pnlist *a)
{
	bool	i;

	i = 0;
	while (size > 0)
	{
		if (a->content == INT_MIN)
		{
			a->index = 0;
			i = 1;
		}
		a = a->next;
		size--;
	}
	return (i);
}

// indexing nodes 0, 1, ... starting from the minimal input param
void	reindex_pnlist(unsigned long size, t_pnlist *a)
{
	int				cmin;
	int				pmin;
	unsigned long	i;
	unsigned long	j;

	i = find_int_min(size, a);
	cmin = INT_MAX;
	pmin = INT_MIN;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if ((a->content <= cmin) && (a->content > pmin))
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
