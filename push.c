/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roababne <roababne@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 00:40:11 by roababne          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:31 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	push(t_stack **src, t_stack **dest)
{
	t_stack	*temp;

	if (!(*src))
		return ;
	temp = (*src);
	(*src) = (*src)->next;
	temp->next = (*dest);
	(*dest) = temp;
}

void	pb(t_stack **a, t_stack **b, t_bench *ben)
{
	if (!(a) || !(*a))
		return ;
	push(a, b);
	ben->total += 1;
	ben->pb += 1;
	write(1, "pb\n", 3);
	ben->size_a--;
	ben->size_b++;
}

void	pa(t_stack **a, t_stack **b, t_bench *ben)
{
	if (!(b) || !(*b))
		return ;
	push(b, a);
	ben->total += 1;
	ben->pa += 1;
	write(1, "pa\n", 3);
	ben->size_a++;
	ben->size_b--;
}
