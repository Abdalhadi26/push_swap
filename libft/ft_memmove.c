/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 08:56:18 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/03 14:30:20 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*c_dest;
	const char	*c_src = (const char *)src;
	size_t		i;

	c_dest = (char *)dest;
	if (c_dest == c_src)
		return (dest);
	else if (c_dest > c_src)
	{
		while (n > 0)
		{
			c_dest[n - 1] = c_src[n - 1];
			n--;
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			c_dest[i] = c_src[i];
			i++;
		}
	}
	return (dest);
}
