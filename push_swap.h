#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h> // read, write
# include <stdlib.h> // malloc, free, exit, NULL
# include <limits.h> // MAX_INT, MIN_INT

# include "libft/libft.h"  // Relative path to libft.h

t_list	*fill_loop(unsigned long size, char *nums[]);
void	print_loop(unsigned long size, t_list *head);
t_list	*swap2top_loop(t_list *a);
t_list	*rotate_loop(t_list *a);
t_list	*revrotate_loop(t_list *a);
#endif