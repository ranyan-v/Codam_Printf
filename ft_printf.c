/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:49:15 by rayan             #+#    #+#             */
/*   Updated: 2025/12/11 16:23:18 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_inselector(char letter)
{
	if (letter == 'c' || letter == 's' || letter == 'p'
		|| letter == 'd' || letter == 'i' || letter == 'u'
		|| letter == 'x' || letter == 'X' || letter == '%')
		return (1);
	return (0);
}

int	ft_printf(const char *type, ...)
{
	va_list	ap;
	int		count;

	if (!type)
		return (-1);
	va_start(ap, type);
	count = 0;
	while (*type)
	{
		if (*type == '%')
		{
			type++;
			if (*type == '\0')
				break ;
			if (ft_print_inselector(*type))
				count += ft_print_selector(*type, ap);
			else
				count += ft_print_char('%') + ft_print_char(*type);
		}
		else
			count += ft_print_char(*type);
		type++;
	}
	va_end (ap);
	return (count);
}
