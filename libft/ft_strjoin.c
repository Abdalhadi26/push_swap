/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 10:27:45 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/01 11:54:11 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*res;
	size_t	len1;
	size_t	len2;

	if (!s1 && !s2)
		return (NULL);
	len1 = 0;
	len2 = 0;
	if (s1)
		len1 = ft_strlen(s1);
	if (s2)
		len2 = ft_strlen(s2);
	res = malloc(len1 + len2 + 1);
	if (res == 0)
		return (NULL);
	res[0] = '\0';
	if (s1)
		ft_strlcat(res, s1, len1 + len2 + 1);
	if (s2)
		ft_strlcat(res, s2, len1 + len2 + 1);
	return (res);
}
