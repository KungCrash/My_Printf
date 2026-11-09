/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 23:20:54 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/29 23:25:38 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*bat;

	if (!lst || !f)
		return ;
	bat = lst;
	while (bat != NULL)
	{
		f(bat->content);
		bat = bat->next;
	}
}
