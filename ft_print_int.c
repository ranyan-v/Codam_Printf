/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 18:08:48 by rayan             #+#    #+#             */
/*   Updated: 2025/11/18 18:56:10 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_int(int nbr)
{
	int		count;
	long	n;

	count = 0;
	n = nbr;
	if (n < 0)
	{
		write(1, "-", 1);
		count = count + 1;
		n = -n;
	}
	if (n > 9)
		count = count + ft_print_int(n / 10);
	count = count + ft_print_char((n % 10) + '0');
	return (count);
}
