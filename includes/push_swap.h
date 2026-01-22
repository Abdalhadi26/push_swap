/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayasrah <aayasrah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/06 10:23:06 by aayasrah          #+#    #+#             */
/*   Updated: 2026/01/15 11:48:00 by aayasrah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "../libft/libft.h"
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack_node
{
	int					val;
	int					index;
	struct s_stack_node	*next;
}	t_stack_node;

//utils
void			stack_add_back(t_stack_node **stack, t_stack_node *new);
int				stack_size(t_stack_node *stack);
int				is_sorted(t_stack_node *stack);
void			free_stack(t_stack_node **stack);
t_stack_node	*node_new(int num);

//parsing
t_stack_node	*parse_and_init(char **av);

//error
void			free_split(char **split);
void			error_exit(t_stack_node **stack, char **split);

//operations
void			sa(t_stack_node **stack_a);
void			ra(t_stack_node **stack_a);
void			rra(t_stack_node **stack_a);
void			pb(t_stack_node **stack_a, t_stack_node **stack_b);
void			pa(t_stack_node **stack_a, t_stack_node **stack_b);

//indexing
void			index_stack(t_stack_node **stack);

//sorting
void			sort_small(t_stack_node **stack_a, t_stack_node **stack_b);
void			radix_sort(t_stack_node **stack_a, t_stack_node **stack_b);

#endif