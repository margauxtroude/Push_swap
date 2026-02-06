/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:12:26 by mtroude           #+#    #+#             */
/*   Updated: 2025/12/02 12:19:20 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int n, int uppercase)
{
	unsigned long	nb;
	int				count;
	char			c;

	nb = n;
	count = 0;
	if (nb >= 16)
		count += print_hex(nb / 16, uppercase);
	nb = nb % 16;
	if (nb < 10)
		c = nb + '0';
	else
	{
		if (uppercase)
			c = (nb - 10) + 'A';
		else
			c = (nb - 10) + 'a';
	}
	write(1, &c, 1);
	return (count + 1);
}
