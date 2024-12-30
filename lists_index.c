/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 20:27:21 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/30 19:27:08 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	count_nodes(t_pnlist *a)
{
	long 	count;
	t_pnlist *cur;

	count = 1;
	cur = a;
	while (cur != a->prev)
	{
		count++;
		cur = cur->next;
	}
	return (count);
}

// edge case when list node = INT_MIN
bool	find_int_min(t_pnlist *a)
{
	bool	i;
	long	j;

	i = 0;
	j = count_nodes(a);
	while (j > 0)
	{
		if (a->content == INT_MIN)
		{
			a->index = 0;
			i = 1;
		}
		a = a->next;
		j--;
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

	i = find_int_min(a);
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
