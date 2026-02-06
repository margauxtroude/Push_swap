/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   signchoice.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 09:56:11 by mtroude           #+#    #+#             */
/*   Updated: 2025/12/02 13:19:51 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	signchoice(char spec, va_list *ap)
{
	if (spec == 'c')
		return (print_char(va_arg(*ap, int)));
	if (spec == 's')
		return (print_string(va_arg(*ap, char *)));
	if (spec == 'd' || spec == 'i')
		return (print_int(va_arg(*ap, int)));
	if (spec == 'u')
		return (print_unsigned(va_arg(*ap, unsigned int)));
	if (spec == 'x')
		return (print_hex(va_arg(*ap, unsigned int), 0));
	if (spec == 'X')
		return (print_hex(va_arg(*ap, unsigned int), 1));
	if (spec == 'p')
		return (print_pointer(va_arg(*ap, void *)));
	if (spec == '%')
		return (write(1, "%", 1));
	return (0);
}

/* Pour D et I, ils ont traites en meme temps car ils font
 * la meme chose. Entier signed en base 10. Cela servait
 * que dans du vieux C. */
