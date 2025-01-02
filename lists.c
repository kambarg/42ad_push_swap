/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lists.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:12:30 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 07:13:07 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_pnlist	*new_node(int content, int index)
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

t_pnlist	*del_node(t_pnlist *lst)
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

static t_pnlist	*add_new_node(char **words, t_pnlist *head, int j)
{
	char		*cur;
	t_pnlist	*new;

	cur = words[j - 1];
	new = new_node(ft_atoi(cur), -1);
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
}

// Fill pn_list with input parameters starting from the last param
t_pnlist	*fill_pnlist(unsigned long pcount, char *params[])
{
	t_pnlist	*head;
	char		**words;
	int			j;

	words = NULL;
	head = NULL;
	while (pcount > 0)
	{
		words = ft_split(params[pcount], ' ');
		j = words_count(words);
		while (j > 0)
		{
			head = add_new_node(words, head, j);
			j--;
		}
		pcount--;
		free_words(words, words_count(words));
	}
	return (head);
}

// Delete pn_list and free allocated memory
void	clear_pnlist(t_pnlist **lst)
{
	while ((*lst) != NULL)
		*lst = del_node(*lst);
}
