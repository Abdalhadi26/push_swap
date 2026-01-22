/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:39:06 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/15 11:41:32 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	find_min_pos(t_stack_node *a)
{
	t_stack_node	*current;
	int				pos;

	pos = 0;
	current = a;
	while (current)
	{
		if (current->index == 0)
			return (pos);
		pos++;
		current = current->next;
	}
	return (-1);
}

static void	sort_three(t_stack_node **stack_a)
{
	t_stack_node	*top;
	t_stack_node	*middle;
	t_stack_node	*last;

	top = *stack_a;
	middle = top->next;
	last = middle->next;
	if (top->index == 1 && middle->index == 0 && last->index == 2)
		sa(stack_a);
	else if (top->index == 2 && middle->index == 1 && last->index == 0)
	{
		sa(stack_a);
		rra(stack_a);
	}
	else if (top->index == 2 && middle->index == 0 && last->index == 1)
		ra(stack_a);
	else if (top->index == 1 && middle->index == 2 && last->index == 0)
		rra(stack_a);
	else if (top->index == 0 && middle->index == 2 && last->index == 1)
	{
		sa(stack_a);
		ra(stack_a);
	}
}

static void	sort_four(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	pos;

	pos = find_min_pos(*stack_a);
	if (pos == 1)
		ra(stack_a);
	else if (pos == 2)
	{
		ra(stack_a);
		ra(stack_a);
	}
	else if (pos == 3)
		rra(stack_a);
	pb(stack_a, stack_b);
	index_stack(stack_a);
	sort_three(stack_a);
	pa(stack_a, stack_b);
}

static void	sort_five(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	pos;

	pos = find_min_pos(*stack_a);
	if (pos == 1)
		ra(stack_a);
	else if (pos == 2)
	{
		ra(stack_a);
		ra(stack_a);
	}
	else if (pos == 3)
	{
		rra(stack_a);
		rra(stack_a);
	}
	else if (pos == 4)
		rra(stack_a);
	pb(stack_a, stack_b);
	index_stack(stack_a);
	sort_four(stack_a, stack_b);
	pa(stack_a, stack_b);
}

void	sort_small(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	len;

	len = stack_size(*stack_a);
	if (len == 1)
		return ;
	else if (len == 2)
		sa(stack_a);
	else if (len == 3)
		sort_three(stack_a);
	else if (len == 4)
		sort_four(stack_a, stack_b);
	else if (len == 5)
		sort_five(stack_a, stack_b);
}
