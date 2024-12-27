/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:54:27 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/27 09:54:28 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h" // Relative path to libft.h
# include <limits.h>      // INT_MAX, INT_MIN
# include <limits.h>      // MAX_INT, MIN_INT, CHAR_BIT
# include <stdbool.h>     // For boolean variable with values true/false <=> 1/0
# include <stdlib.h>      // malloc, free, exit, NULL
# include <unistd.h>      // read, write

typedef struct l_list
{
	int				content;
	int				index;
	struct l_list	*prev;
	struct l_list	*next;
}					pnl_list;

bool				correct_input(unsigned long count, char *params[]);
pnl_list			*pnl_new(int content, int index);
pnl_list			*pnl_del(pnl_list *lst);
pnl_list			*fill_pnloop(unsigned long size, char *nums[]);
void				pusha2b_pnloop(pnl_list **a, pnl_list **b);
pnl_list			*rotate_pnloop(pnl_list *a);
pnl_list			*revrotate_pnloop(pnl_list *a);
pnl_list			*swap2top_pnloop(pnl_list *a);
bool				is_sorted_list(pnl_list *lst, unsigned long count);
void				reindex_pnloop(unsigned long size, pnl_list *a);
void				radix_sort(pnl_list **a, pnl_list **b, unsigned long num);
void				list3_sort(pnl_list **a, unsigned long num);
void				list5_sort(pnl_list **a, pnl_list **b, unsigned long num);
// void 		print_ind(pnl_list *head);
// void		print_pnloop(pnl_list *head);
#endif