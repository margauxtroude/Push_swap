/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 09:46:15 by mtroude           #+#    #+#             */
/*   Updated: 2025/12/02 13:09:15 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	signchoice(char spec, va_list *ap);

int	print_char(int c);
int	print_string(char *s);
int	print_int(int n);
int	print_unsigned(unsigned int n);
int	print_pointer(void *ptr);
int	print_hex(unsigned int n, int uppercase);

#endif
