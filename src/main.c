/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 12:23:18 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/07 14:50:14 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	main(int argc, char *argv[])
{
	t_stack_node	*a;
	t_stack_node	*b;
	int				len;

	if (argc < 2)
		return (0);
	a = parse_and_init(argv);
	if (is_sorted(a))
	{
		free_stack(&a);
		return (0);
	}
	index_stack(&a);
	b = NULL;
	len = stack_size(a);
	if (len <= 5)
		sort_small(&a, &b);
	else
		radix_sort(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
