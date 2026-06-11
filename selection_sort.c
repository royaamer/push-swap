/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roababne <roababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 04:25:21 by roababne          #+#    #+#             */
/*   Updated: 2026/04/18 13:27:59 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	start_sempel(t_stack **stack_a, t_stack **stack_b, t_bench **b)
{
	int		pos;
	int		count_node;
	int		size;

	size = (*b)->size_a;
	pos = 0;
	count_node = 0;
	while (size != 0)
	{
		pos = get_min_position(stack_a, count_node);
		count_node++;
		if (disorder_stack((*stack_a), size) == 0.0)
			return ;
		move_to_top_a(stack_a, pos, (*b), size);
		if (disorder_stack((*stack_a), size) != 0.0 && size <= 3)
		{
			speed_selection(stack_a, b);
			return ;
		}
		if (disorder_stack((*stack_a), size) == 0.0)
			return ;
		pb(stack_a, stack_b, (*b));
		size--;
	}
}
//==============================================================================

void	simple_sort(t_stack **stack_a, t_bench **b)
{
	t_stack	*stack_b;

	if ((*b)->size_a < 4)
	{
		speed_selection(stack_a, b);
		(*b)->total = (*b)->sa + (*b)->ra;
		return ;
	}
	stack_b = NULL;
	start_sempel(stack_a, &stack_b, b);
	while (stack_b)
		pa(stack_a, &stack_b, (*b));
}
