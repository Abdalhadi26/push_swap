/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 16:16:12 by aayasrah          #+#    #+#             */
/*   Updated: 2025/09/02 18:20:41 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	digits_count(int n);

char	*ft_itoa(int n)
{
	char	*c;
	size_t	stlen;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	stlen = digits_count(n);
	c = malloc((stlen + 1) * sizeof(char));
	if (!c)
		return (0);
	c[stlen] = '\0';
	stlen--;
	if (n == 0)
		c[0] = '0';
	if (n < 0)
	{
		c[0] = '-';
		n *= -1;
	}
	while (n != 0)
	{
		c[stlen] = (n % 10) + '0';
		n /= 10;
		stlen--;
	}
	return (c);
}

static size_t	digits_count(int n)
{
	size_t	nu;

	nu = 0;
	if (n <= 0)
	{
		nu++;
		n *= -1;
	}
	while (n != 0)
	{
		n /= 10;
		nu++;
	}
	return (nu);
}
