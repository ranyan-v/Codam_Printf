/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 17:04:00 by rayan             #+#    #+#             */
/*   Updated: 2025/11/19 17:37:24 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long nbr, char lettercase)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	if (lettercase == 'X')
		base = "0123456789ABCDEF";
	count = 0;
	if (nbr >= 16)
		count = count + ft_print_hex((nbr / 16), lettercase);
	count = count + ft_print_char(base[nbr % 16]);
	return (count);
}
