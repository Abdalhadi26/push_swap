/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 13:53:56 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/06 14:12:33 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	nowords(char const *ser, char target);
static size_t	allocate_memory(char **des, const char *src, char t,
					size_t w_x);

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	word_index;
	size_t	a;
	size_t	count;

	if (!s)
		return (NULL);
	count = nowords(s, c);
	res = malloc((count + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	word_index = -1;
	while (++word_index < count)
	{
		while (*s == c && *s)
			s++;
		a = allocate_memory(res, s, c, word_index);
		if (!a)
			return (NULL);
		s += a;
	}
	res[word_index] = NULL;
	return (res);
}

static size_t	allocate_memory(char **des, const char *src, char t, size_t w_x)
{
	size_t	i;

	i = 0;
	while (src[i] != t && src[i])
		i++;
	des[w_x] = malloc((i + 1) * sizeof(char));
	if (!des[w_x])
	{
		while (w_x > 0)
		{
			free(des[w_x - 1]);
			w_x--;
		}
		free(des);
		return (0);
	}
	ft_strlcpy(des[w_x], src, i + 1);
	return (i);
}

static size_t	nowords(char const *ser, char target)
{
	size_t	start;
	size_t	end;
	size_t	count;

	start = 0;
	end = 0;
	count = 0;
	while (ser[end])
	{
		while (ser[start] == target && ser[start])
			start++;
		end = start;
		if (!ser[end])
			break ;
		while (ser[end] != target && ser[end])
			end++;
		count++;
		start = end;
	}
	return (count);
}
