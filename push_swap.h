/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:54:27 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 14:26:15 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h" // Relative path to libft.h
# include <limits.h>      // INT_MAX, INT_MIN, CHAR_BIT
# include <stdbool.h>     // For boolean variable with values true/false <=> 1/0
# include <stdlib.h>      // malloc, free, exit, NULL
# include <unistd.h>      // read, write

typedef struct l_list
{
	int				content;
	int				index;
	struct l_list	*prev;
	struct l_list	*next;
}					t_pnlist;

char				**free_words(char **words, int j);
int					words_count(char **a);
int					is_all_integers(unsigned long pcount, char *params[]);
t_pnlist			*new_node(int content, int index);
t_pnlist			*del_node(t_pnlist *lst);
t_pnlist			*fill_pnlist(unsigned long pcount, char *params[]);
int					is_there_duplicates(t_pnlist *lst);
unsigned long		count_nodes(t_pnlist *lst);
void				reindex_pnlist(unsigned long size, t_pnlist *lst);
void				clear_pnlist(t_pnlist **lst);

void				pusha2b_pnlist(t_pnlist **a, t_pnlist **b);
void				rotate_pnlist(t_pnlist **lst);
void				revrotate_pnlist(t_pnlist **lst);
void				swap2top_pnlist(t_pnlist **lst);

int					is_sorted_list(t_pnlist *lst, unsigned long size);
void				radix_sort(t_pnlist **a, t_pnlist **b, unsigned long size);
void				list3_sort(t_pnlist **a, int ind0);
void				list5_sort(t_pnlist **a, t_pnlist **b, unsigned long size);

void				print_pnlist_index(t_pnlist *head);
void				print_pnlist_content(t_pnlist *head);
#endif