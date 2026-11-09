/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:51:16 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 18:22:41 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	x;
	size_t	lil_len;

	x = 0;
	lil_len = ft_strlen(little);
	if (little[0] == '\0')
		return ((char *)big);
	while (x < len && big[x])
	{
		if (big[x] == little[0] && (x + lil_len <= len))
			if (ft_strncmp(&big[x], little, lil_len) == 0)
				return ((char *)&big[x]);
		x++;
	}
	return (NULL);
}
