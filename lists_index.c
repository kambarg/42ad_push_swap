/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 20:27:21 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 20:28:47 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// edge case when list node = INT_MIN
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
