/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: flmonnie <florian.monnier@learner.42.te    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 13:00:00 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 12:58:13 by flmonnie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_overflow(long n, int sign)
{
	if (sign == 1 && n > INT_MAX)
		return (0);
	if (sign == -1 && - n < INT_MIN)
		return (0);
	return (1);
}

int	validate_digits(char *str, int sign)
{
	long	n;

	n = 0;
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (0);
		n = n * 10 + (*str - '0');
		if (!check_overflow(n, sign))
			return (0);
		str++;
	}
	return (1);
}

int	is_valid_number(char *str)
{
	int		sign;

	if (!str || !*str)
		return (0);
	sign = 1;
	if (*str == '+' || *str == '-')
	{
		if (!str[1])
			return (0);
		if (*str == '-')
			sign = -1;
		str++;
	}
	return (validate_digits(str, sign));
}

void	check_duplicates(t_list **a, void (*error_fn)(t_list **))
{
	t_list	*i;
	t_list	*j;

	i = *a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->content == j->content)
				error_fn(a);
			j = j->next;
		}
		i = i->next;
	}
}
