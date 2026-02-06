/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 16:19:22 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 15:10:39 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted_bis(t_list *a)
{
	if (!a || !a->next)
		return (1);
	while (a->next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

static void	bring_min_to_top(t_list **a, t_stats *stats)
{
	int	pos;
	int	size;

	pos = pos_of_min(*a);
	size = stack_size(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(a, stats);
	}
	else
	{
		while (pos++ < size)
			rra(a, stats);
	}
}

void	sort_simple(t_list **a, t_list **b, t_stats *stats)
{
	while (*a && !is_sorted(*a))
	{
		bring_min_to_top(a, stats);
		pb(a, b, stats);
	}
	while (*b)
		pa(a, b, stats);
}
