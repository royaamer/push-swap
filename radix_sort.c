/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 14:45:05 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:36 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int max_index)
{
	int	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

//==============================================================================

void	radix_sort(t_stack **stack_a, t_bench **b)
{
	int		size;
	int		max_bits;
	int		i;
	int		j;
	t_stack	*stack_b;

	stack_b = NULL;
	size = ((*b)->size_a);
	max_bits = get_max_bits(size - 1);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*stack_a)->index >> i) & 1) == 0)
				pb(stack_a, &stack_b, (*b));
			else
				ra(stack_a, (*b));
			j++;
		}
		while (stack_b)
			pa(stack_a, &stack_b, (*b));
		i++;
	}
}
