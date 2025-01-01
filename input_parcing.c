/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parcing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:10:39 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/01 17:48:56 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	is_num(char *str)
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

// bool	is_outr(unsigned long size, char *nums[])
//{
//	int	i;

//	i = size;
//	while (i > 0)
//	{
//		if (ft_atoi(nums[i]) > INT_MAX || ft_atoi(nums[i]) < INT_MIN)
//			return (1);
//		i--;
//	}
//	return (0);
//}

bool	correct_input(unsigned long count, char *params[])
{
	unsigned long	k;
	int				j;
	char			**words;

	words = NULL;
	k = 1;
	while (k <= count)
	{
		j = 0;
		words = ft_split(params[k], ' ');
		while (words[j] != NULL)
		{
			if (is_num(words[j]) == 0)
				return (0);
			else if (ft_atoi(words[j]) > INT_MAX)
				return (0);
			else if (ft_atoi(words[j]) < INT_MIN)
				return (0);
			j++;
		}
		free_words(words, words_count(words));
		k++;
	}
	return (1);
}

// bool	is_dup_outr(unsigned long size, char *nums[])
// {
// 	int	i;
// 	int	j;

// 	i = size;
// 	while (i > 0)
// 	{
// 		if (ft_atoi(nums[i]) > INT_MAX || ft_atoi(nums[i]) < INT_MIN)
// 			return (1);
// 		j = i - 1;
// 		while (j > 0)
// 		{
// 			if (ft_atoi(nums[i]) == ft_atoi(nums[j]))
// 				return (1);
// 			j--;
// 		}
// 		i--;
// 	}
// 	return (0);
// }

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
