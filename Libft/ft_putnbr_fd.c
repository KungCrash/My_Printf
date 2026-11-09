/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 21:48:51 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/30 18:10:57 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	bat;

	if (fd <= 0)
		return ;
	bat = n;
	if (bat < 0)
	{
		ft_putchar_fd('-', fd);
		bat = bat * -1;
	}
	if (bat > 9)
		ft_putnbr_fd(bat / 10, fd);
	ft_putchar_fd((bat % 10) + '0', fd);
}
