#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h> // read, write
# include <stdlib.h> // malloc, free, exit, NULL
# include <limits.h> // MAX_INT, MIN_INT

# include "libft/libft.h"  // Relative path to libft.h

typedef struct l_list
{
	void			*content;
	struct l_list	*prev;
	struct l_list	*next;
}	pnl_list;

pnl_list	*fill_pnloop(unsigned long size, char *nums[]);
void		print_pnloop(unsigned long size, pnl_list *head);
pnl_list	*swap2top_pnloop(pnl_list *a);

// t_list	*fill_loop(unsigned long size, char *nums[]);
// void	print_loop(unsigned long size, t_list *head);
// t_list	*swap2top_loop(t_list *a);
// t_list	*rotate_loop(t_list *a);
// t_list	*revrotate_loop(t_list *a);
#endif