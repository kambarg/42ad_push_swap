/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/01 17:37:24 by gkambarb         ###   ########.fr       */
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
	t_pnlist	*tmp;

	tmp = lst;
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
	tmp->content = 0;
	tmp->index = 0;
	tmp->prev = tmp;
	tmp->next = tmp;
	free(tmp);
	return (lst);
}

// Delete pn_list and free allocated memory
void	del_pnlist(t_pnlist **lst)
{
	while ((*lst) != NULL)
		*lst = pnl_del(*lst);
}

// Find the number of the last input parameter
int	words_count(char **a)
{
	int	r;

	r = 0;
	while (a[r] != NULL)
	{
		r++;
	}
	return (r);
}

char	**free_words(char **words, int j)
{
	while (j > 0)
	{
		free(words[j - 1]);
		j--;
	}
	free(words);
	return (NULL);
}

// Fill pn_list with input parameters starting from the last param
t_pnlist	*fill_pnlist(unsigned long count, char *nums[])
{
	t_pnlist	*new;
	t_pnlist	*head;
	char		**words;
	int			j;
	char		*cur;

	words = NULL;
	head = NULL;
	while (count > 0)
	{
		words = ft_split(nums[count], ' ');
		j = words_count(words);
		while (j > 0)
		{
			cur = words[j - 1];
			new = pnl_new(ft_atoi(cur), -1);
			if (head != NULL)
			{
				new->prev = head->prev;
				(head->prev)->next = new;
				new->next = head;
				head->prev = new;
			}
			head = new;
			j--;
		}
		count--;
		free_words(words, words_count(words));
	}
	return (head);
}
