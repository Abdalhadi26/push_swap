/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 11:26:05 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/15 11:42:18 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_stack_node	*node_new(int num)
{
	t_stack_node	*new;

	new = malloc(sizeof(t_stack_node));
	if (!new)
		return (NULL);
	new->val = num;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	stack_add_back(t_stack_node **stack, t_stack_node *new)
{
	t_stack_node	*temp;

	if (!*stack)
	{
		*stack = new;
		return ;
	}
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
	return ;
}

int	stack_size(t_stack_node *stack)
{
	t_stack_node	*current;
	int				counter;

	current = stack;
	counter = 0;
	while (current)
	{
		counter++;
		current = current->next;
	}
	return (counter);
}

int	is_sorted(t_stack_node *stack)
{
	t_stack_node	*current;

	if (!stack)
		return (1);
	current = stack;
	while (current->next)
	{
		if (current->val > current->next->val)
		{
			return (0);
		}
		current = current->next;
	}
	return (1);
}

void	free_stack(t_stack_node **stack)
{
	t_stack_node	*current;
	t_stack_node	*temp;

	if (!*stack)
		return ;
	current = *stack;
	while (current)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
	*stack = NULL;
	return ;
}
