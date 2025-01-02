/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 20:27:21 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 13:52:45 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned long	count_nodes(t_pnlist *lst)
{
	long		count;
	t_pnlist	*cur;

	count = 1;
	cur = lst;
	while (cur != lst->prev)
	{
		count++;
		cur = cur->next;
	}
	return (count);
}

// edge case when list node = INT_MIN
static int	find_int_min(t_pnlist *lst)
{
	unsigned long	j;

	j = count_nodes(lst);
	while (j > 0)
	{
		if (lst->content == INT_MIN)
		{
			lst->index = 0;
			return (1);
		}
		lst = lst->next;
		j--;
	}
	return (0);
}

// indexing nodes 0, 1, ... starting from the minimal input param
void	reindex_pnlist(unsigned long size, t_pnlist *lst)
{
	int				cmin;
	int				pmin;
	unsigned long	i;
	unsigned long	j;

	i = find_int_min(lst);
	cmin = INT_MAX;
	pmin = INT_MIN;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if ((lst->content <= cmin) && (lst->content > pmin))
			{
				cmin = lst->content;
				lst->index = i;
			}
			lst = lst->next;
			j++;
		}
		pmin = cmin;
		cmin = INT_MAX;
		i++;
	}
}
