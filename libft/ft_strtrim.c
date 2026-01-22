/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 11:59:39 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/03 14:33:25 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	int		s;
	int		e;
	char	*res;

	if (!s1 || !set)
		return (NULL);
	s = 0;
	e = ft_strlen(s1) - 1;
	while (ft_strchr(set, s1[s]) && s <= e)
		s++;
	if (s > e)
		return (ft_strdup(""));
	while (ft_strchr(set, s1[e]) && e > s)
		e--;
	res = (char *)malloc(e - s + 2);
	if (!res)
		return (NULL);
	ft_strlcpy(res, s1 + s, e - s + 2);
	return (res);
}
