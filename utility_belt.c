/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utility_belt.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 19:57:06 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/09 20:33:38 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "Libft/libft.h"

int	nbr_printer(long n)
{
	int		counter;
	char	calc;

	counter = 0;
	if (n < 0)
	{
		write(1, "-", 1);
		counter = 1;
		n = -n;
	}
	if (n > 9)
		counter += nbr_printer(n / 10);
	calc = (n % 10) + '0';
	counter += write(1, &calc, 1);
	return (counter);
}

int	unsigned_printer(unsigned long n)
{
	int		counter;
	char	calc;

	counter = 0;
	if (n > 9)
		counter += unsigned_printer(n / 10);
	calc = (n % 10) + '0';
	counter += write(1, &calc, 1);
	return (counter);
}

int	hex_lower(unsigned long n)
{
	int		counter;
	char	calc;
	char	*base;

	counter = 0;
	base = "0123456789abcdef";
	if (n >= 16)
		counter += hex_lower(n / 16);
	calc = base[n % 16];
	counter += write(1, &calc, 1);
	return (counter);
}

int	hex_upper(unsigned long n)
{
	int		counter;
	char	calc;
	char	*base;

	counter = 0;
	base = "0123456789ABCDEF";
	if (n >= 16)
		counter += hex_upper(n / 16);
	calc = base[n % 16];
	counter += write(1, &calc, 1);
	return (counter);
}

int	ptr_printer(void *ptr)
{
	int				counter;
	unsigned long	addr;

	counter = 0;
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	counter += write(1, "0x", 2);
	addr = (unsigned long)ptr;
	counter += hex_lower(addr);
	return (counter);
}
