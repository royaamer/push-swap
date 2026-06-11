/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 14:04:00 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 17:39:40 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_index(int *n, int value, int size)
{
	int	index;
	int	i;

	index = 0;
	i = 0;
	while (i < size)
	{
		if (value > n[i])
			index++;
		i++;
	}
	return (index);
}

static t_stack	*add_new_node(int count, int index_of_node, int *n)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new -> value = n[count];
	new->next = NULL;
	new->index = index_of_node;
	return (new);
}

static int	build_the_stack(int *count, t_stack *stack, int size, int *n)
{
	int	index_of_node;

	index_of_node = find_index(n, n[(*count)], size);
	while (stack->next != NULL)
		stack = stack->next;
	stack->next = add_new_node((*count), index_of_node, n);
	if (!(stack->next))
		return (1);
	return (0);
}

t_stack	*start_stack(int *n, t_bench *b)
{
	int		count;
	int		check;
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->value = n[0];
	stack->next = NULL;
	stack->index = find_index(n, n[0], b->size_a);
	count = 1;
	while (count < b->size_a)
	{
		check = build_the_stack(&count, stack, b->size_a, n);
		if (check == 1)
		{
			free_all(stack, b, n);
			write(2, "Error\n", 6);
			exit(1);
		}
		count++;
	}
	return (stack);
}
