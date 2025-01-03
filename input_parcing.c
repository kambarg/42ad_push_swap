/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parcing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:10:39 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/03 21:27:10 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_num(char *str)
{
	int	j;

	j = 0;
	while (str[j] == ' ' || (str[j] >= '\t' && str[j] <= '\r'))
		j++;
	if (str[j] == '-')
		j++;
	else if (str[j] == '+')
		j++;
	while (str[j] >= '0' && str[j] <= '9')
		j++;
	if (str[j] == '\0')
		return (1);
	return (0);
}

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

int	is_all_integers(unsigned long pcount, char *params[])
{
	unsigned long	k;
	int				j;
	char			**words;

	words = NULL;
	k = 1;
	while (k <= pcount)
	{
		j = 0;
		words = ft_split(params[k], ' ');
		while (words[j] != NULL)
		{
			if (is_num(words[j]) == 0 || ft_atoi(words[j]) > INT_MAX
				|| ft_atoi(words[j]) < INT_MIN)
			{
				free_words(words, words_count(words));
				return (0);
			}
			j++;
		}
		free_words(words, words_count(words));
		k++;
	}
	return (1);
}

int	is_there_duplicates(t_pnlist *a)
{
	t_pnlist	*cur;
	t_pnlist	*cur2;

	cur = a;
	cur2 = NULL;
	while (cur != a->prev)
	{
		cur2 = cur->next;
		while (cur2 != a)
		{
			if (cur->content == cur2->content)
			{
				return (1);
			}
			cur2 = cur2->next;
		}
		cur = cur->next;
	}
	return (0);
}
