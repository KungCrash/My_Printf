/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 22:58:01 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/29 23:14:32 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*ph;

	if (!lst || !del)
		return ;
	while (*lst != NULL)
	{
		ph = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = ph;
	}
	*lst = NULL;
}
