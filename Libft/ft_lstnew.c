/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 20:34:46 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/29 21:06:32 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*bat;

	bat = malloc(sizeof(t_list));
	if (!bat)
		return (NULL);
	bat->content = content;
	bat->next = NULL;
	return (bat);
}
