/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 13:32:36 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:23 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static void	push_to_b(t_stack **stack_a, t_stack **stack_b,
			t_bench **b, int chunk)
{
	int	temp;
	int	i;
	int	size;

	size = (*b)->size_a;
	temp = chunk;
	i = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= chunk && i < chunk)
		{
			pb(stack_a, stack_b, (*b));
			i++;
		}
		else
			ra(stack_a, (*b));
		if (i == chunk)
			chunk += temp;
		if (chunk > size)
			chunk = size;
	}
}

void	medium_sort(t_stack **stack_a, t_bench **b)
{
	int		chunk;
	int		size;
	int		pos;
	t_stack	*stack_b;

	stack_b = NULL;
	size = (*b)->size_a;
	chunk = ft_sqrt(size);
	push_to_b(stack_a, &stack_b, b, chunk);
	while (stack_b)
	{
		pos = get_max_pos(stack_b);
		move_to_top_b(&stack_b, pos, (*b), (*b)->size_b);
		pa(stack_a, &stack_b, (*b));
	}
}
