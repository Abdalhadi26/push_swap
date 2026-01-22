/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:40 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/15 11:42:41 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	index_stack(t_stack_node **stack)
{
	t_stack_node	*current;
	t_stack_node	*compare;
	int				count;

	if (!(stack) || !(*stack))
		return ;
	current = *stack;
	while (current)
	{
		compare = *stack;
		count = 0;
		while (compare)
		{
			if (compare->val < current->val)
				count++;
			compare = compare->next;
		}
		current->index = count;
		current = current->next;
	}
}
