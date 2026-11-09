/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 20:38:06 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/02 19:43:57 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	st1;
	size_t	st2;
	size_t	len;
	char	*new;

	if (!s1 || !s2)
		return (NULL);
	st1 = 0;
	st2 = 0;
	len = ft_strlen(s1) + ft_strlen(s2) + 1;
	new = malloc(sizeof(char) * len);
	if (!new)
		return (NULL);
	while (s1[st1])
	{
		new[st1] = s1[st1];
		st1++;
	}
	while (s2[st2])
	{
		new[st1 + st2] = s2[st2];
		st2++;
	}
	new[st1 + st2] = '\0';
	return (new);
}
