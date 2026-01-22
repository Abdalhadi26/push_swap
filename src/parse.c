/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 14:54:33 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/15 11:43:23 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	is_valid_number(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!(s[i] >= '0' && s[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

static int	safe_atoi(char *s, int *error)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (s[i] == '-')
	{
		sign = -1;
		i++;
	}
	if (s[i] == '+')
		i++;
	while (s[i])
	{
		res = res * 10 + (s[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
		{
			*error = 1;
			return (0);
		}
		i++;
	}
	return ((int)(res * sign));
}

static int	has_duplicate(t_stack_node *stack, int num)
{
	t_stack_node	*current;

	if (!stack)
		return (0);
	current = stack;
	while (current)
	{
		if (current->val == num)
			return (1);
		current = current->next;
	}
	return (0);
}

static void	process_token(char *token, t_stack_node **stack, char **split)
{
	int	num;
	int	error;

	if (!is_valid_number(token))
		error_exit(stack, split);
	error = 0;
	num = safe_atoi(token, &error);
	if (error == 1)
		error_exit(stack, split);
	if (has_duplicate(*stack, num))
		error_exit(stack, split);
	stack_add_back(stack, node_new(num));
}

t_stack_node	*parse_and_init(char **av)
{
	t_stack_node	*stack;
	char			**split;
	int				i;
	int				j;

	stack = NULL;
	i = 1;
	while (av[i])
	{
		split = ft_split(av[i], ' ');
		if (!split)
			error_exit(&stack, NULL);
		j = 0;
		while (split[j])
		{
			process_token(split[j], &stack, split);
			j++;
		}
		free_split(split);
		i++;
	}
	return (stack);
}
