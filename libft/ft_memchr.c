/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 14:18:09 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/03 14:37:41 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*c_s = (const unsigned char *)s;
	unsigned char		targ_c;

	targ_c = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (c_s[i] == targ_c)
			return ((void *)(c_s + i));
		i++;
	}
	return (0);
}
