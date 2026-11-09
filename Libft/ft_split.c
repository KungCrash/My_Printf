/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 22:05:52 by moabusha          #+#    #+#             */
/*   Updated: 2026/11/02 19:43:30 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	wordcount(char const *s, char c)
{
	size_t	words;

	words = 0;
	if (!s)
		return (0);
	while (*s)
	{
		while (*s == c && *s != '\0')
			s++;
		if (*s)
		{
			words++;
			while (*s != c && *s != '\0')
				s++;
		}
	}
	return (words);
}

static char	*wordcapt(char const **s, char c)
{
	size_t		len;
	char		*word;
	size_t		i;

	while (**s && **s == c)
		(*s)++;
	len = 0;
	while ((*s)[len] && (*s)[len] != c)
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = (*s)[i];
		i++;
	}
	word[i] = '\0';
	*s += len;
	return (word);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**bat;
	size_t	i;

	if (!s)
		return (NULL);
	words = wordcount(s, c);
	bat = malloc(sizeof(char *) * (words + 1));
	if (!bat)
		return (NULL);
	i = 0;
	while (i < words)
	{
		bat[i] = wordcapt(&s, c);
		if (!bat[i])
		{
			while (i > 0)
				free(bat[--i]);
			free(bat);
			return (NULL);
		}
		i++;
	}
	bat[i] = NULL;
	return (bat);
}
