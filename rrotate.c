/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roababne <roababne@learner.42.tech>          +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 00:45:45 by roababne          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:39 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	reverse_rotate(t_stack **stack)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	before_last = NULL;
	while (last->next)
	{
		before_last = last;
		last = last->next;
	}
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack **a, t_bench *ben)
{
	if (!a || !*a || !(*a)->next)
		return ;
	reverse_rotate(a);
	ben->total += 1;
	ben->rra += 1;
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_bench *ben)
{
	if (!b || !*b || !(*b)->next)
		return ;
	reverse_rotate(b);
	ben->total += 1;
	ben->rrb += 1;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_bench *ben)
{
	reverse_rotate(a);
	reverse_rotate(b);
	ben->total += 1;
	ben->rrr += 1;
	write(1, "rrr\n", 4);
}
