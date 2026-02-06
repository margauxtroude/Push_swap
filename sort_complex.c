/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 16:36:49 by flmonnie          #+#    #+#             */
/*   Updated: 2026/02/06 13:42:25 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_list *a)
{
	int		size;
	t_list	*cur;

	size = 0;
	cur = a;
	while (cur)
	{
		size++;
		cur = cur->next;
	}
	return (size);
}

int	is_sorted(t_list *a)
{
	t_list	*cur;

	cur = a;
	while (cur->next)
	{
		if (cur->content > cur->next->content)
			return (0);
		cur = cur->next;
	}
	return (1);
}

void	radx_indexing(t_list *a)
{
	t_list	*cur;
	t_list	*scan;
	int		count;

	cur = a;
	while (cur)
	{
		scan = a;
		count = 0;
		while (scan)
		{
			if (scan->content < cur->content)
				count++;
			scan = scan->next;
		}
		cur->index = count;
		cur = cur->next;
	}
}

int	radx_bits_max(t_list *a)
{
	int		max;
	int		count;

	max = stack_size(a) - 1;
	count = 0;
	while (max > 0)
	{
		max = max >> 1;
		count++;
	}
	return (count);
}

void	radx_sort(t_list **a, t_list **b, t_stats *stats)
{
	int	n;
	int	max_bits;
	int	bit;

	bit = 0;
	max_bits = (radx_bits_max(*a));
	while (bit < max_bits)
	{
		n = stack_size(*a);
		while (n)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				pb(a, b, stats);
			else
				ra(a, stats);
			n--;
		}
		while (*b)
			pa(a, b, stats);
		bit++;
	}
}
