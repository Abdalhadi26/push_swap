/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:33:12 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/03 14:30:44 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*byte_p;
	unsigned char	rep;

	byte_p = (unsigned char *)s;
	rep = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		byte_p[i] = rep;
		i++;
	}
	return (s);
}
