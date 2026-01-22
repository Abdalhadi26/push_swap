/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 09:09:22 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/04 14:27:14 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*st;
	size_t	srclen;

	srclen = ft_strlen(s);
	if (len == 0 || !s || start >= srclen)
	{
		st = malloc(1);
		if (!st)
			return (0);
		st[0] = '\0';
		return (st);
	}
	if (len > srclen - start)
		len = srclen - start;
	st = malloc((len + 1) * sizeof(char));
	if (st == 0)
		return (0);
	ft_strlcpy(st, s + start, len + 1);
	return (st);
}
