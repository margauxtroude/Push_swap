/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_print_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 13:00:00 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 15:49:33 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a, t_stats *stats)
{
	rotate(a);
	if (!stats || !stats->silent)
		write(1, "ra\n", 3);
	if (stats)
	{
		stats->n_ra++;
		stats->total++;
	}
}

void	rb(t_list **b, t_stats *stats)
{
	rotate(b);
	if (!stats || !stats->silent)
		write(1, "rb\n", 3);
	if (stats)
	{
		stats->n_rb++;
		stats->total++;
	}
}

void	rra(t_list **a, t_stats *stats)
{
	reverse_rotate(a);
	if (!stats || !stats->silent)
		write(1, "rra\n", 4);
	if (stats)
	{
		stats->n_rra++;
		stats->total++;
	}
}

void	rrb(t_list **b, t_stats *stats)
{
	reverse_rotate(b);
	if (!stats || !stats->silent)
		write(1, "rrb\n", 4);
	if (stats)
	{
		stats->n_rrb++;
		stats->total++;
	}
}

void	print_stats(t_opts *opts)
{
	if (opts->bench)
		print_bench(opts);
	else if (opts->count)
		ft_printf("%d\n", opts->op_stats->total);
	else if (opts->stats)
	{
		ft_printf("sa: %d\n", opts->op_stats->n_sa);
		ft_printf("sb: %d\n", opts->op_stats->n_sb);
		ft_printf("ss: %d\n", opts->op_stats->n_ss);
		ft_printf("pa: %d\n", opts->op_stats->n_pa);
		ft_printf("pb: %d\n", opts->op_stats->n_pb);
		ft_printf("ra: %d\n", opts->op_stats->n_ra);
		ft_printf("rb: %d\n", opts->op_stats->n_rb);
		ft_printf("rr: %d\n", opts->op_stats->n_rr);
		ft_printf("rra: %d\n", opts->op_stats->n_rra);
		ft_printf("rrb: %d\n", opts->op_stats->n_rrb);
		ft_printf("rrr: %d\n", opts->op_stats->n_rrr);
	}
}
