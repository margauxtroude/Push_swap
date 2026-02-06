/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 17:54:17 by flmonnie          #+#    #+#             */
/*   Updated: 2026/01/24 15:52:30 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rr(t_list **list_a, t_list **list_b, t_stats *stats)
{
	rotate(list_a);
	rotate(list_b);
	if (!stats || !stats->silent)
		write(1, "rr\n", 3);
	if (stats)
	{
		stats->n_rr++;
		stats->total++;
	}
}

void	rrr(t_list **list_a, t_list **list_b, t_stats *stats)
{
	reverse_rotate(list_a);
	reverse_rotate(list_b);
	if (!stats || !stats->silent)
		write(1, "rrr\n", 4);
	if (stats)
	{
		stats->n_rrr++;
		stats->total++;
	}
}

void	rotate(t_list **list)
{
	t_list	*tmp;
	t_list	*cur;

	if (!*list || !(*list)->next)
		return ;
	cur = *list;
	tmp = *list;
	while (cur->next)
		cur = cur->next;
	*list = tmp->next;
	cur->next = tmp;
	tmp->next = NULL;
}

void	reverse_rotate(t_list **list)
{
	t_list	*tmp;
	t_list	*cur;
	t_list	*head_old;

	if (!*list || !(*list)->next)
		return ;
	head_old = *list;
	cur = *list;
	while (cur->next->next)
		cur = cur->next;
	tmp = cur->next;
	*list = tmp;
	tmp->next = head_old;
	cur->next = NULL;
}
