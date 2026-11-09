/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 20:59:26 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/09 19:54:44 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		counter;
	int		i;

	va_start(ap, format);
	counter = 0;
	i = 0;
	while (format && format[i])
	{
		if (format[i] == '%')
		{
			i++;
			counter += batconverter(format[i], ap);
		}
		else
		{
			write(1, &format[i], 1);
			counter++;
		}
		i++;
	}
	va_end(ap);
	return (counter);
}
