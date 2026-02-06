/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_print.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmonnie <florian.monnier@learner.42.te    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 17:16:07 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 12:57:56 by flmonnie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **a, t_stats *stats)
{
	swap(a);
	if (!stats || !stats->silent)
		write(1, "sa\n", 3);
	if (stats)
	{
		stats->n_sa++;
		stats->total++;
	}
}

void	sb(t_list **b, t_stats *stats)
{
	swap(b);
	if (!stats || !stats->silent)
		write(1, "sb\n", 3);
	if (stats)
	{
		stats->n_sb++;
		stats->total++;
	}
}

void	pa(t_list **a, t_list **b, t_stats *stats)
{
	push(b, a);
	if (!stats || !stats->silent)
		write(1, "pa\n", 3);
	if (stats)
	{
		stats->n_pa++;
		stats->total++;
	}
}

void	pb(t_list **a, t_list **b, t_stats *stats)
{
	push(a, b);
	if (!stats || !stats->silent)
		write(1, "pb\n", 3);
	if (stats)
	{
		stats->n_pb++;
		stats->total++;
	}
}
