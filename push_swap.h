#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h> // read, write
# include <stdlib.h> // malloc, free, exit, NULL
# include <limits.h> // MAX_INT, MIN_INT

typedef struct s_list
{
	int			*content;
//	struct s_list	*prev;
	struct s_list	*next;
}	t_list;

t_list	*lstnew(void *content);
void	lstadd_back(t_list **lst, t_list *new);

#endif