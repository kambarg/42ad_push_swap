#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h> // read, write
# include <limits.h> // INT_MAX, INT_MIN
# include <stdlib.h> // malloc, free, exit, NULL
# include <limits.h> // MAX_INT, MIN_INT, CHAR_BIT
#include <stdbool.h> // For boolean variable with values true/false <=> 1/0

# include "libft/libft.h"  // Relative path to libft.h

typedef struct l_list
{
	int				content;
	struct l_list	*prev;
	struct l_list	*next;
}	pnl_list;


bool correct_input(unsigned long count, char *params[]);
pnl_list	*fill_pnloop(unsigned long size, char *nums[]);
void		print_pnloop(pnl_list *head);
pnl_list	*swap2top_pnloop(pnl_list *a);
pnl_list	*rotate_pnloop(pnl_list *a);
pnl_list	*revrotate_pnloop(pnl_list *a);
void		pusha2b_pnloop(pnl_list **a, pnl_list **b);
bool		is_sorted_list(pnl_list *lst, unsigned long count);
void		radix_sort(pnl_list **a, pnl_list **b, unsigned long num);
#endif