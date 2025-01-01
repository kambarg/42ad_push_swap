/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/01 20:25:12 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

/*n static t_pnlist	*pnl_add(char **words, int j)
{
	char		*cur;
	t_pnlist	*new;
	t_pnlist	*head;
	
	head = NULL;
	cur = words[j - 1];
	new = pnl_new(ft_atoi(cur), -1);
	if (head != NULL)
	{
		new->prev = head->prev;
		(head->prev)->next = new;
		(head->prev)->next = new;
		new->next = head;
		head->prev = new;
	}
	head = new;
	return (new);
}*/

// Fill pn_list with input parameters starting from the last param
t_pnlist	*fill_pnlist(unsigned long pcount, char *params[])
{
	t_pnlist	*new;
	t_pnlist	*head;
	char		**words;
	int			j;
	char		*cur;

	words = NULL;
	head = NULL;
	while (pcount > 0)
	{
		words = ft_split(params[pcount], ' ');
		j = words_count(words);
		while (j > 0)
		{
			cur = words[j - 1];
			new = pnl_new(ft_atoi(cur), -1);
			if (head != NULL)
			{
				new->prev = head->prev;
				(head->prev)->next = new;
				(head->prev)->next = new;
				new->next = head;
				head->prev = new;
			}
			head = new;
			//head = pnl_add(words, j);
			j--;
		}
		pcount--;
		free_words(words, words_count(words));
	}
	return (head);
}

// Delete pn_list and free allocated memory
void	del_pnlist(t_pnlist **lst)
{
	while ((*lst) != NULL)
		*lst = pnl_del(*lst);
}
