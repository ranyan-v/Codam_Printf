/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_selector.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:21:53 by rayan             #+#    #+#             */
/*   Updated: 2025/12/11 16:19:49 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_selector(char type, va_list ap)
{
	if (type == 'c')
		return (ft_print_char(va_arg(ap, int)));
	if (type == 's')
		return (ft_print_str(va_arg(ap, char *)));
	if (type == 'p')
		return (ft_print_ptr((void *)va_arg(ap, unsigned long)));
	if (type == 'd' || type == 'i')
		return (ft_print_int(va_arg(ap, int)));
	if (type == 'u')
		return (ft_print_unsigned_int(va_arg(ap, unsigned int)));
	if (type == 'x' || type == 'X')
		return (ft_print_hex(va_arg(ap, unsigned int), type));
	if (type == '%')
		return (ft_print_char('%'));
	return (0);
}
