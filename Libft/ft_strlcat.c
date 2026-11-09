/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:56:11 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 17:48:20 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t
	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d;
	size_t	s;

	d = 0;
	s = 0;
	if (size == 0)
		return (size + ft_strlen(src));
	while (dst[d] && d < size)
		d++;
	if (d == size)
		return (size + ft_strlen(src));
	while (src[s] && ((d + 1) < size))
	{
		dst[d] = src[s];
		s++;
		d++;
	}
	dst[d] = '\0';
	return (d + ft_strlen(&src[s]));
}
