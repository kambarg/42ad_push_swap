/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parcing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 16:10:39 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/16 16:12:12 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool is_num(char *str) {
    int j = 0;

    while (str[j] == ' ' || (str[j] >= '\t' && str[j] <= '\r'))
        j++;
    if (str[j] == '-')
        j++;
    else if (str[j] == '+')
        j++;
    while (str[j] >= '0' && str[j] <= '9')
        j++;
    if (str[j] == '\0')
        return 1;
    return 0;
}


bool is_dup_outr(unsigned long size, char *nums[])
{
	int i;
	int j;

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

bool correct_input(unsigned long count, char *params[]) 
{
    unsigned long k;

    k = 1; // Start from 1 to skip the program name
    while (k < count) 
	{
        if (is_num(params[k]) == 0) // is_num false
            return (0); // correct_input false
        k++;
    }

	if (is_dup_outr(count, params) == 1) // found dup or outofrange value
		return (0); // correct_input false
	return (1);	
}
