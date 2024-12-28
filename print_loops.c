/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_loops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 07:34:03 by gkambarb          #+#    #+#             */
/*   Updated: 2024/12/28 07:34:44 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

// Print nodes indexes of the pnl loop
void print_ind(pnl_list *head)
{
   pnl_list *tmp;

	if (head == NULL)
	{
		printf("nil\n");
		return ;
	}
	tmp = head;
	while (tmp->next != head)
	{
		printf("%d -> ", tmp->index);
		tmp = tmp->next;
	}
	printf("%d -> ", tmp->index);
	printf("loop\n");
}

// Print nodes contents of the pnl loop
void print_pnloop(pnl_list *head)
{
   pnl_list *tmp;

	if (head == NULL)
	{
		printf("nil\n");
		return ;
	}
	tmp = head;
	while (tmp->next != head)
	{
		printf("%d -> ", tmp->content);
		tmp = tmp->next;
	}
	printf("%d -> ", tmp->content);
	printf("loop\n");
}
