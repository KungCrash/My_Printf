/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 13:46:54 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 17:47:09 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	char	*x;

	i = 0;
	if (!s)
		return (NULL);
	x = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!x)
		return (NULL);
	while (s[i])
	{
		x[i] = s[i];
		i++;
	}
	x[i] = '\0';
	return (x);
}
