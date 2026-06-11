/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 14:03:25 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:58 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_stack **a, t_bench *ben)
{
	if (!a || !*a || !(*a)->next)
		return ;
	swap(a);
	ben->total += 1;
	ben->sa += 1;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_bench *ben)
{
	if (!b || !*b || !(*b)->next)
		return ;
	swap(b);
	ben->total += 1;
	ben->sb += 1;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_bench *ben)
{
	swap(a);
	swap(b);
	ben->total += 1;
	ben->ss += 1;
	write(1, "ss\n", 3);
}
