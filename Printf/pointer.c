/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pointer.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:20:35 by mtroude           #+#    #+#             */
/*   Updated: 2025/12/02 13:10:49 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex_recursive(unsigned long nb)
{
	int		count;
	char	c;

	count = 0;
	if (nb >= 16)
		count += print_hex_recursive(nb / 16);
	nb = nb % 16;
	if (nb < 10)
		c = nb + '0';
	else
		c = (nb - 10) + 'a';
	write(1, &c, 1);
	return (count + 1);
}

int	print_pointer(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long)ptr;
	count = 0;
	write(1, "0x", 2);
	count += 2;
	count += print_hex_recursive(addr);
	return (count);
}
