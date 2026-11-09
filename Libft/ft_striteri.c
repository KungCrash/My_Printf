/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 03:29:12 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/29 18:40:16 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	bat;

	if (!s || !f)
		return ;
	bat = 0;
	while (s[bat])
	{
		f(bat, &s[bat]);
		bat++;
	}
}
