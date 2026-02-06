/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 12:00:00 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 13:25:21 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_opts(t_opts *opts, t_stats *stats)
{
	opts->strategy = STRAT_ADAPTIVE;
	opts->bench = 0;
	opts->count = 0;
	opts->stats = 0;
	opts->disorder = 0.0;
	opts->op_stats = stats;
	stats->n_sa = 0;
	stats->n_sb = 0;
	stats->n_ss = 0;
	stats->n_pa = 0;
	stats->n_pb = 0;
}

static void	init_opts_2(t_stats *stats)
{
	stats->n_ra = 0;
	stats->n_rb = 0;
	stats->n_rr = 0;
	stats->n_rra = 0;
	stats->n_rrb = 0;
	stats->n_rrr = 0;
	stats->total = 0;
	stats->silent = 0;
}

static void	choose_strategy(t_list **a, t_list **b, t_opts *opts)
{
	if (opts->strategy == STRAT_ADAPTIVE)
	{
		if (opts->disorder < 0.2)
			opts->strategy = STRAT_MEDIUM;
		else if (opts->disorder < 0.5)
			opts->strategy = STRAT_MEDIUM;
		else
			opts->strategy = STRAT_COMPLEX;
	}
	if (opts->strategy == STRAT_SIMPLE)
		sort_simple(a, b, opts->op_stats);
	else if (opts->strategy == STRAT_MEDIUM)
		sort_medium(a, b, opts->op_stats);
	else if (opts->strategy == STRAT_COMPLEX)
	{
		radx_indexing(*a);
		radx_sort(a, b, opts->op_stats);
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	t_opts	opts;
	t_stats	stats;

	a = NULL;
	b = NULL;
	init_opts(&opts, &stats);
	init_opts_2(&stats);
	parse_all(argc, argv, &a, &opts);
	if (!a || is_sorted(a))
	{
		clear_list(&a);
		return (0);
	}
	opts.disorder = compute_disorder(a);
	if (opts.count || opts.stats)
		stats.silent = 1;
	choose_strategy(&a, &b, &opts);
	print_stats(&opts);
	clear_list(&a);
	clear_list(&b);
	return (0);
}
