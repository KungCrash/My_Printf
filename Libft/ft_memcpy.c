/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 06:08:35 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 17:38:59 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*destination;
	const unsigned char	*source;
	size_t				x;

	destination = (unsigned char *)dest;
	source = (const unsigned char *)src;
	x = 0;
	while (x < n)
	{
		destination[x] = source[x];
		x++;
	}
	return (dest);
}
