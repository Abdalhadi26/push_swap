/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 12:40:07 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/08 13:45:01 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sa(t_stack_node **stack_a)
{
	t_stack_node	*first;
	t_stack_node	*second;

	if (stack_size(*stack_a) < 2)
		return ;
	first = *stack_a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack_a = second;
	write(1, "sa\n", 3);
}

void	ra(t_stack_node **stack_a)
{
	t_stack_node	*first;
	t_stack_node	*last;

	if (!*stack_a || !(*stack_a)->next)
		return ;
	first = *stack_a;
	*stack_a = first->next;
	last = *stack_a;
	while (last->next)
	{
		last = last->next;
	}
	last->next = first;
	first->next = NULL;
	write(1, "ra\n", 3);
}

void	rra(t_stack_node **stack_a)
{
	t_stack_node	*last;
	t_stack_node	*second_last;

	if (!*stack_a || !(*stack_a)->next)
		return ;
	second_last = *stack_a;
	while (second_last->next->next)
	{
		second_last = second_last->next;
	}
	last = second_last->next;
	last->next = *stack_a;
	second_last->next = NULL;
	*stack_a = last;
	write(1, "rra\n", 4);
}

void	pb(t_stack_node **stack_a, t_stack_node **stack_b)
{
	t_stack_node	*push_a;

	if (!*stack_a)
		return ;
	push_a = *stack_a;
	*stack_a = push_a->next;
	push_a->next = *stack_b;
	*stack_b = push_a;
	write(1, "pb\n", 3);
}

void	pa(t_stack_node **stack_a, t_stack_node **stack_b)
{
	t_stack_node	*push_b;

	if (!*stack_b)
		return ;
	push_b = *stack_b;
	*stack_b = push_b->next;
	push_b->next = *stack_a;
	*stack_a = push_b;
	write(1, "pa\n", 3);
}
