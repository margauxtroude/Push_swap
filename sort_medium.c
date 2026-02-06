/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmonnie <florian.monnier@learner.42.te    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 16:41:31 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 12:58:26 by flmonnie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	range_size(int min, int max, int chunks)
{
	long	span;

	span = (long)max - (long)min + 1;
	return ((span + chunks - 1) / chunks);
}

static void	pull_max_to_a(t_list **a, t_list **b, t_stats *s)
{
	int	pos;
	int	size;

	pos = pos_of_max(*b);
	size = stack_size(*b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rb(b, s);
	}
	else
	{
		while (pos++ < size)
			rrb(b, s);
	}
	pa(a, b, s);
}

static void	push_range_to_b(t_list **a, t_list **b, t_stats *s, long lh[2])
{
	int		guard;
	long	v;
	long	mid;

	guard = stack_size(*a);
	mid = (lh[0] + lh[1]) / 2;
	while (*a && guard-- > 0)
	{
		v = (long)(*a)->content;
		if (v >= lh[0] && v <= lh[1])
		{
			pb(a, b, s);
			if (*b && (long)(*b)->content < mid)
				rb(b, s);
		}
		else
			ra(a, s);
	}
}

static void	push_chunks_to_b(t_list **a, t_list **b, t_stats *s, int p[4])
{
	int		i;
	long	lh[2];

	i = 0;
	while (i < p[2])
	{
		lh[0] = (long)p[0] + p[3] * i;
		lh[1] = (long)p[0] + p[3] * (i + 1) - 1;
		push_range_to_b(a, b, s, lh);
		i++;
	}
}

void	sort_medium(t_list **a, t_list **b, t_stats *stats)
{
	int		s_size;
	int		params[4];

	s_size = stack_size(*a);
	if (s_size <= 1 || is_sorted(*a))
		return ;
	params[0] = find_min(*a);
	params[1] = find_max(*a);
	params[2] = isqrt_int(s_size);
	if (params[2] < 1)
		params[2] = 1;
	params[3] = range_size(params[0], params[1], params[2]);
	push_chunks_to_b(a, b, stats, params);
	while (*b)
		pull_max_to_a(a, b, stats);
}
