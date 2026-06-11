/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   common_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 00:37:24 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/16 21:36:10 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_top_a(t_stack **stack_a, int pos, t_bench *b, int size)
{
	if (pos <= (size / 2) && pos != 0)
	{
		while (pos-- > 0)
			ra(stack_a, b);
	}
	else
	{
		while (pos > (size / 2) && size - pos)
		{
			rra(stack_a, b);
			pos++;
		}
	}
}

void	move_to_top_b(t_stack **stack_b, int pos, t_bench *b, int size)
{
	if (pos <= (size / 2) && pos != 0)
	{
		while (pos > 0 && pos--)
			rb(stack_b, b);
	}
	else
	{
		while (pos > (size / 2) && size - pos)
		{
			rrb(stack_b, b);
			pos++;
		}
	}
}

int	get_min_position(t_stack **stack, int count_node)
{
	int		i;
	t_stack	*temp;

	temp = (*stack);
	i = 0;
	while (temp)
	{
		if (temp->index == count_node)
			return (i);
		temp = temp->next;
		i++;
	}
	return (i);
}

int	get_max_pos(t_stack *stack)
{
	int		pos;
	int		max_pos;
	int		max_index;
	t_stack	*temp;

	temp = stack;
	pos = 0;
	max_pos = 0;
	max_index = stack->index;
	while (temp)
	{
		if (temp->index > max_index)
		{
			max_index = temp->index;
			max_pos = pos;
		}
		temp = temp->next;
		pos++;
	}
	return (max_pos);
}

void	speed_selection(t_stack **stack_a, t_bench **b)
{
	int	size;
	int	max_pos;

	max_pos = get_max_pos(*stack_a);
	size = (*b)->size_a;
	if (size == 2 && disorder_stack((*stack_a), size) != 0.0)
		sa(stack_a, (*b));
	if (size == 3 && disorder_stack((*stack_a), size) != 0.0)
	{
		if (max_pos == 1 && disorder_stack((*stack_a), size) != 0.0)
			rra(stack_a, (*b));
		max_pos = get_max_pos(*stack_a);
		if (max_pos == 0 && disorder_stack((*stack_a), size) != 0.0)
			ra(stack_a, (*b));
		if (disorder_stack((*stack_a), size) != 0.0)
			sa(stack_a, (*b));
	}
}
