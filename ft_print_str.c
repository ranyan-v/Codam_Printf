/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 17:23:40 by rayan             #+#    #+#             */
/*   Updated: 2025/11/18 19:49:10 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *str)
{
	size_t	len;

	if (!str)
	{
		write (1, "(null)", 6);
		return (6);
	}
	len = 0;
	while (str[len])
	{
		write (1, &str[len], 1);
		len++;
	}
	return (len);
}
