/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 23:26:16 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/30 00:15:00 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*box;
	t_list	*list;
	void	*inbox;

	if (!lst || !f || !del)
		return (NULL);
	box = NULL;
	list = NULL;
	while (lst != NULL)
	{
		inbox = f(lst->content);
		box = ft_lstnew(inbox);
		if (!box)
		{
			if (inbox)
				del(inbox);
			ft_lstclear(&list, del);
			return (NULL);
		}
		ft_lstadd_back(&list, box);
		lst = lst->next;
	}
	return (list);
}
