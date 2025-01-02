/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/27 01:54:27 by gkambarb          #+#    #+#             */
/*   Updated: 2025/01/02 07:13:07 by gkambarb         ###   ########.fr       */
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
int					all_integers(unsigned long pcount, char *params[]);
t_pnlist			*new_node(int content, int index);
t_pnlist			*del_node(t_pnlist *lst);
t_pnlist			*fill_pnlist(unsigned long pcount, char *paramss[]);
void				clear_pnlist(t_pnlist **lst);
void				pusha2b_pnlist(t_pnlist **a, t_pnlist **b);
t_pnlist			*rotate_pnlist(t_pnlist *a);
t_pnlist			*revrotate_pnlist(t_pnlist *a);
t_pnlist			*swap2top_pnlist(t_pnlist *a);
bool				is_sorted_list(t_pnlist *lst, unsigned long count);
void				reindex_pnlist(unsigned long size, t_pnlist *a);
void				radix_sort(t_pnlist **a, t_pnlist **b, unsigned long num);
void				list3_sort(t_pnlist **a, int num);
void				list5_sort(t_pnlist **a, t_pnlist **b, unsigned long num);
void				print_ind(t_pnlist *head);
void				print_pnlist(t_pnlist *head);
int					is_there_duplicates(t_pnlist *a);
bool				find_int_min(t_pnlist *a);
long				count_nodes(t_pnlist *a);
#endif