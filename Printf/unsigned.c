/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   unsigned.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:06:12 by mtroude           #+#    #+#             */
/*   Updated: 2025/12/02 12:20:05 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_unsigned(unsigned int n)
{
	unsigned long	nb;
	int				count;
	char			c;

	nb = n;
	count = 0;
	if (nb >= 10)
		count += print_unsigned(nb / 10);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	return (count + 1);
}
