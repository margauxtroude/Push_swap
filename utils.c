/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 17:24:32 by mtroude           #+#    #+#             */
/*   Updated: 2026/01/24 17:19:03 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_list *a)
{
	int	min;

	if (!a)
		return (1);
	min = a->content;
	while (a)
	{
		if (a->content < min)
			min = a->content;
		a = a->next;
	}
	return (min);
}

int	find_max(t_list *a)
{
	int	max;

	if (!a)
		return (1);
	max = a->content;
	while (a)
	{
		if (a->content > max)
			max = a->content;
		a = a->next;
	}
	return (max);
}

int	pos_of_min(t_list *a)
{
	int	min;
	int	pos;
	int	best_pos;

	if (!a)
		return (0);
	min = find_min(a);
	pos = 0;
	best_pos = 0;
	while (a)
	{
		if (a->content == min)
		{
			best_pos = pos;
			break ;
		}
		pos++;
		a = a->next;
	}
	return (best_pos);
}

int	pos_of_max(t_list *a)
{
	int	max;
	int	pos;
	int	best_pos;

	if (!a)
		return (0);
	max = find_max(a);
	pos = 0;
	best_pos = 0;
	while (a)
	{
		if (a->content == max)
		{
			best_pos = pos;
			break ;
		}
		pos++;
		a = a->next;
	}
	return (best_pos);
}

int	isqrt_int(int n)
{
	int	x;

	if (n <= 0)
		return (0);
	x = 1;
	while (x * x <= n)
		x++;
	return (x - 1);
}
