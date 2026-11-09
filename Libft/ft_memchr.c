/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:26:33 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 01:30:02 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				x;
	const unsigned char	*ptr;

	x = 0;
	ptr = s;
	while (x < n)
	{
		if (ptr[x] == (unsigned char)c)
			return ((void *)&ptr[x]);
		x++;
	}
	return (NULL);
}
