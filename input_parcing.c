/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parcing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:10:39 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 07:41:37 by gkambarb         ###   ########.fr       */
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

bool	is_dup_outr(unsigned long size, char *nums[])
{
	int	i;
	int	j;

	i = size;
	while (i > 0)
	{
		if (ft_atoi(nums[i]) > INT_MAX || ft_atoi(nums[i]) < INT_MIN)
			return (1);
		j = i - 1;
		while (j > 0)
		{
			if (ft_atoi(nums[i]) == ft_atoi(nums[j]))
				return (1);
			j--;
		}
		i--;
	}
	return (0);
}

// Start from k = 1 to skip the program name
// if is_num false => correct_input false
// if found dup or outofrange value => correct_input false
bool	correct_input(unsigned long count, char *params[])
{
	unsigned long	k;

	k = 1;
	while (k < count)
	{
		if (is_num(params[k]) == 0)
			return (0);
		k++;
	}
	if (is_dup_outr(count, params) == 1)
		return (0);
	return (1);
}
