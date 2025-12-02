/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:49:15 by rayan             #+#    #+#             */
/*   Updated: 2025/12/02 18:12:16 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *type, ...)
{
	va_list	ap;
	int		count;

	va_start(ap, type);
	if (!type)
		return (-1);
	count = 0;
	while (*type)
	{
		if (*type == '%' && (*(type + 1) == 'c' || *(type + 1) == 's'
				|| *(type + 1) == 'p' || *(type + 1) == 'd'
				|| *(type + 1) == 'i' || *(type + 1) == 'u'
				|| *(type + 1) == 'x' || *(type + 1) == 'X'
				|| *(type + 1) == '%'))
		{
			type++;
			count = count + (int)ft_print_selector(*type, ap);
		}
		else
			count = count + (int)ft_print_char(*type);
		type++;
	}
	va_end (ap);
	return (count);
}
