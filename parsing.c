/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 14:40:09 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 15:14:37 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(t_list **a)
{
	clear_list(a);
	write(2, "Error\n", 6);
	exit(1);
}

static void	parse_flags(t_opts *o, char *t, t_list **a)
{
	if (!a)
		error_exit(a);
	if (!ft_strncmp(t, "--bench", 7) && t[7] == '\0')
		o->bench = 1;
	else if (!ft_strncmp(t, "--count-if", 10) && t[7] == '\0')
		o->count = 1;
	else if (!ft_strncmp(t, "--stats", 7) && t[7] == '\0')
		o->stats = 1;
	else if (!ft_strncmp(t, "--simple", 8) && t[8] == '\0')
		o->strategy = STRAT_SIMPLE;
	else if (!ft_strncmp(t, "--medium", 8) && t[8] == '\0')
		o->strategy = STRAT_MEDIUM;
	else if (!ft_strncmp(t, "--complex", 9) && t[9] == '\0')
		o->strategy = STRAT_COMPLEX;
	else if (!ft_strncmp(t, "--adaptive", 10) && t[10] == '\0')
		o->strategy = STRAT_ADAPTIVE;
}

static int	process_token(char *token, t_list **a, t_opts *opts, int *seen)
{
	if (token[0] == '-' && token[1] == '-' && !(*seen))
		parse_flags(opts, token, a);
	else
	{
		*seen = 1;
		if (!is_valid_number(token))
			return (1);
		ps_lstadd_back(a, ps_lstnew(ft_atoi(token), a));
	}
	return (0);
}

static void	process_arg(char *arg, t_list **a, t_opts *opts, int *seen)
{
	char	**split;
	int		j;

	split = ft_split(arg, ' ');
	if (!split)
		error_exit(a);
	if (!split[0])
	{
		free_split(split);
		error_exit(a);
	}
	j = 0;
	while (split[j])
	{
		if (process_token(split[j], a, opts, seen) == 1)
		{
			free_split(split);
			error_exit(a);
		}
		j++;
	}
	free_split(split);
}

void	parse_all(int argc, char **argv, t_list **a, t_opts *opts)
{
	int		i;
	int		seen_number;

	*a = NULL;
	seen_number = 0;
	if (argc < 2)
		return ;
	i = 1;
	while (i < argc)
	{
		process_arg(argv[i], a, opts, &seen_number);
		i++;
	}
	check_duplicates(a, error_exit);
}
