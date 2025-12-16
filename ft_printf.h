/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rayan <rayan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:45:49 by rayan             #+#    #+#             */
/*   Updated: 2025/12/11 16:20:30 by rayan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *type, ...);
int	ft_print_selector(char type, va_list ap);
int	ft_print_char(char c);
int	ft_print_str(char *str);
int	ft_print_int(int nbr);
int	ft_print_unsigned_int(unsigned int nbr);
int	ft_print_hex(unsigned long nbr, char lettercase);
int	ft_print_ptr(void *ptr);

#endif