/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_func_1.c                                       :+:      :+:    :+: */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:39:12 by mtroude           #+#    #+#             */
/*   Updated: 2026/01/19 15:39:15 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if (!(c >= '0' && c <= '9'))
		return (0);
	else
		return (1);
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] || s2[i]))
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}

t_list	*ps_lstnew(int cont, t_list **a)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		error_exit(a);
	node->content = cont;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	ps_lstadd_back(t_list **a, t_list *new)
{
	t_list	*temp;

	if (!a || !new)
		return ;
	if (!*a)
	{
		*a = new;
		return ;
	}
	temp = *a;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}
