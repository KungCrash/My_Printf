/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moabusha <moabusha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 16:41:42 by moabusha          #+#    #+#             */
/*   Updated: 2026/10/24 17:37:18 by moabusha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*new;
	unsigned char	v;
	size_t			i;

	new = (unsigned char *)s;
	v = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		new[i] = v;
		i++;
	}
	return (s);
}

// int main(){
//     char x[8] = "chicken";
//     int b = 'X';
//     printf("%s\n",(char *) ft_memset((void *)x,b,2));
// }