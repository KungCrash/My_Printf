/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   batconverter.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:56:27 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/09 19:56:31 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "Libft/libft.h"

int	batconverter(char spec, va_list ap)
{
	int	counter;

	counter = 0;
	if (spec == 's')
		counter += string_converter(va_arg(ap, char *));
	else if (spec == 'c')
		counter += char_converter(va_arg(ap, int));
	else if (spec == '%')
		counter += percent_converter();
	else if (spec == 'd' || spec == 'i')
		counter += nbr_printer(va_arg(ap, int));
	else if (spec == 'u')
		counter += unsigned_printer(va_arg(ap, unsigned int));
	else if (spec == 'x')
		counter += hex_lower(va_arg(ap, unsigned int));
	else if (spec == 'X')
		counter += hex_upper(va_arg(ap, unsigned int));
	else if (spec == 'p')
		counter += ptr_printer(va_arg(ap, void *));
	return (counter);
}

int	string_converter(char *ptr)
{
	int	counter;

	if (!ptr)
	{
		write(1, "(null)", 6);
		return (6);
	}
	counter = 0;
	while (ptr[counter])
	{
		write(1, &ptr[counter], 1);
		counter++;
	}
	return (counter);
}

int	char_converter(int c)
{
	write(1, &c, 1);
	return (1);
}

int	percent_converter(void)
{
	write(1, "%", 1);
	return (1);
}
