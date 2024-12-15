#include "push_swap.h"
#include <stdbool.h>
#include <stdio.h>
#include <limits.h>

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

long	ft_atoi(const char *str)
{
	int	i;
	long	sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	if (str[i] == '-')
	{
		sign = -1 * sign;
		i++;
	}
	else if (str[i] == '+')
	{
		sign = 1 * sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (sign * result);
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

bool correct_input(int argc, char *argv[]) 
{
    int k;

    k = 1; // Start from 1 to skip the program name
    while (k < argc) 
	{
        if (is_num(argv[k]) == 0) // is_num false
            return (0); // correct_input false
        k++;
    }

	if (is_dup_outr(argc - 1, argv) == 1) // found dup or outofrange value
		return (0); // correct_input false
	return (1);	
}

// int main(int argc, char *argv[]) 
// {
// 	printf("Input parameters are correct? %d\n", correct_input(argc, argv));
// }