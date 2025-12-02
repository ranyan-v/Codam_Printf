/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned_int.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:48:43 by rayan             #+#    #+#             */
/*   Updated: 2025/11/18 18:56:18 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned_int(unsigned int nbr)
{
	int	count;

	count = 0;
	if (nbr > 9)
		count = count + ft_print_unsigned_int(nbr / 10);
	count = count + ft_print_char((nbr % 10) + '0');
	return (count);
}
