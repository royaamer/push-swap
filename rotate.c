/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roababne <roababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 00:44:27 by roababne          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:38 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	ra(t_stack **a, t_bench *ben)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	ben->total += 1;
	ben->ra += 1;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_bench *ben)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate(b);
	ben->total += 1;
	ben->rb += 1;
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_bench *ben)
{
	rotate(a);
	rotate(b);
	ben->total += 1;
	ben->rr += 1;
	write(1, "rr\n", 3);
}
