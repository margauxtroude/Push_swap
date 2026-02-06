/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 16:00:00 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/05 16:00:00 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	write_int(int fd, int n)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		if (n == -2147483648)
		{
			write(fd, "2147483648", 10);
			return ;
		}
		n = -n;
	}
	if (n >= 10)
		write_int(fd, n / 10);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}

static void	write_disorder(int fd, double disorder)
{
	int	percent;

	percent = (int)(disorder * 10000);
	write_int(fd, percent / 100);
	write(fd, ".", 1);
	if ((percent % 100) < 10)
		write(fd, "0", 1);
	write_int(fd, percent % 100);
}

static void	write_strategy(int strategy)
{
	char	*sn;
	char	*cx;

	if (strategy == STRAT_SIMPLE)
	{
		sn = "Simple";
		cx = "O(n²)";
	}
	else if (strategy == STRAT_MEDIUM)
	{
		sn = "Medium";
		cx = "O(n√n)";
	}
	else
	{
		sn = "Complex";
		cx = "O(n log n)";
	}
	write(2, sn, ft_strlen(sn));
	write(2, " / ", 3);
	write(2, cx, ft_strlen(cx));
}

static void	print_bench_ops(t_stats *stats)
{
	write(2, "\n[bench] sa: ", 13);
	write_int(2, stats->n_sa);
	write(2, " sb: ", 5);
	write_int(2, stats->n_sb);
	write(2, " ss: ", 5);
	write_int(2, stats->n_ss);
	write(2, " pa: ", 5);
	write_int(2, stats->n_pa);
	write(2, " pb: ", 5);
	write_int(2, stats->n_pb);
	write(2, "\n[bench] ra: ", 13);
	write_int(2, stats->n_ra);
	write(2, " rb: ", 5);
	write_int(2, stats->n_rb);
	write(2, " rr: ", 5);
	write_int(2, stats->n_rr);
	write(2, " rra: ", 6);
	write_int(2, stats->n_rra);
	write(2, " rrb: ", 6);
	write_int(2, stats->n_rrb);
	write(2, " rrr: ", 6);
	write_int(2, stats->n_rrr);
	write(2, "\n", 1);
}

void	print_bench(t_opts *opts)
{
	write(2, "[bench] disorder: ", 18);
	write_disorder(2, opts->disorder);
	write(2, "%\n[bench] strategy: ", 20);
	write_strategy(opts->strategy);
	write(2, "\n[bench] total_ops: ", 20);
	write_int(2, opts->op_stats->total);
	print_bench_ops(opts->op_stats);
}
