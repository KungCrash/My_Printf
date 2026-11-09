/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 11:11:25 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/09 19:58:24 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "Libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	batconverter(char spec, va_list ap);
int	string_converter(char *ptr);
int	char_converter(int c);
int	percent_converter(void);
int	nbr_printer(long n);
int	unsigned_printer(unsigned long n);
int	hex_lower(unsigned long n);
int	hex_upper(unsigned long n);
int	ptr_printer(void *ptr);

#endif
