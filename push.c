/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 17:54:13 by flmonnie          #+#    #+#             */
/*   Updated: 2026/01/24 17:14:35 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_list **list_src, t_list **list_dst)
{
	t_list	*tmp;

	if (!list_src || !*list_src)
		return ;
	tmp = *list_src;
	*list_src = (*list_src)->next;
	tmp->next = *list_dst;
	*list_dst = tmp;
}
