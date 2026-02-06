/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 17:54:22 by flmonnie          #+#    #+#             */
/*   Updated: 2026/01/24 15:53:51 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ss(t_list **list_a, t_list **list_b, t_stats *stats)
{
	swap(list_a);
	swap(list_b);
	if (!stats || !stats->silent)
		write(1, "ss\n", 3);
	if (stats)
	{
		stats->n_ss++;
		stats->total++;
	}
}

void	swap(t_list **list)
{
	t_list	*tmp;

	if (!list || !(*list)->next)
		return ;
	tmp = *list;
	tmp->next = (*list)->next->next;
	*list = (*list)->next;
	(*list)->next = tmp;
}
