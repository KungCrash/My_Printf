/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 01:39:30 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 01:43:38 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				x;
	const unsigned char	*one;
	const unsigned char	*two;

	x = 0;
	one = s1;
	two = s2;
	if (n == 0)
		return (0);
	while (x < n && one[x] == two[x])
		x++;
	if (x == n)
		return (0);
	return ((unsigned char)one[x] - (unsigned char)two[x]);
}
