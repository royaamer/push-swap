/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 14:38:24 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/18 13:24:55 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	error_exit(t_stack *stack, t_bench *b, int *n)
{
	free_all(stack, b, n);
	return (1);
}

void	free_all(t_stack *stack, t_bench *b, int *n)
{
	t_stack	*fre;

	if (stack)
	{
		while (stack != NULL)
		{
			fre = stack->next;
			free(stack);
			stack = fre;
		}
	}
	if (b)
		free(b);
	if (n)
		free(n);
}

int	main(int argc, char **argv)
{
	int		*n;
	int		check_if_adaptive;
	t_stack	*stack_a;
	t_bench	*b;

	if (argc == 1)
		return (0);
	stack_a = NULL;
	b = NULL;
	b = bench(b);
	n = NULL;
	check_if_adaptive = specific_algorithms(argv, &b, &n, argc);
	if (argc == b->count)
	{
		if (b->ben == 1)
			write_bench(b, check_if_adaptive);
		free_all(stack_a, b, n);
		return (0);
	}
	if (!n)
		return (error_exit(stack_a, b, n));
	stack_a = start_stack(n, b);
	choose_way(&stack_a, &b, check_if_adaptive, n);
	free_all(stack_a, b, n);
	return (0);
}
