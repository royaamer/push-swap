/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 23:45:29 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/18 13:25:56 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	check_the_flag(char **argv, t_bench *b, int argc)
{
	int	i;
	int	f;

	i = 1;
	f = 1;
	while (i < 3 && i < argc)
	{
		if (ft_strncmp(argv[i], "--bench") == 1)
			b->ben = 1;
		if (ft_strncmp(argv[i], "--adaptive") == 1 && f)
			b->flag = 0;
		else if (ft_strncmp(argv[i], "--simple") == 1 && f)
			b->flag = 1;
		else if (ft_strncmp(argv[i], "--medium") == 1 && f)
			b->flag = 2;
		else if (ft_strncmp(argv[i], "--complex") == 1 && f)
			b->flag = 3;
		if (b->flag != -1)
			f = 0;
		i++;
	}
	if (b->flag != -1)
		b->count++;
	if (b->ben == 1)
		b->count++;
}

int	specific_algorithms(char **argv, t_bench **b, int **n, int argc)
{
	int	check_if_adaptive;

	check_the_flag(argv, (*b), argc);
	if ((*b)->flag == 0 || (*b)->flag == -1)
		check_if_adaptive = 1;
	else
		check_if_adaptive = 0;
	if (argc == ((*b)->count))
		return (check_if_adaptive);
	ft_the_begin(argv, (*b), n);
	(*b)->dis = disorder(*n, (*b)->size_a);
	return (check_if_adaptive);
}
//=================================--new_--=====================================

static void	go_adaptive(t_bench **b)
{
	if ((*b)->dis < 0.2 && (*b)->dis > 0.0)
		(*b)->flag = 1;
	if (0.2 <= (*b)->dis && (*b)->dis < 0.5)
		(*b)->flag = 2;
	if (0.5 <= (*b)->dis)
		(*b)->flag = 3;
}

static void	special_function(t_stack **stack,
			t_bench **b, int check_if_adaptive, int *n)
{
	go_adaptive(b);
	if ((*b)->dis == 0.0)
	{
		if ((*b)->ben == 1)
			write_bench((*b), check_if_adaptive);
		free_all(*stack, *b, n);
		exit(0);
	}
	if ((*b)->size_a <= 5)
	{
		simple_sort(stack, b);
	}
}

void	choose_way(t_stack **stack, t_bench **b, int check_if_adaptive, int *n)
{
	if ((*b)->flag == 0 || (*b)->flag == -1)
		special_function(stack, b, check_if_adaptive, n);
	if ((*b)->size_a <= 5 && check_if_adaptive == 1)
	{
		(*b)->total = (*b)->ra + (*b)->sa + (*b)->pa + (*b)->pb + (*b)->rra;
		if ((*b)->ben == 1)
			write_bench(*b, check_if_adaptive);
		return ;
	}
	if ((*b)->flag == 1)
		simple_sort(stack, b);
	if ((*b)->flag == 2)
		medium_sort(stack, b);
	if ((*b)->flag == 3)
		radix_sort(stack, b);
	(*b)->total = (*b)->sa + (*b)->sb + (*b)->ss + (*b)->pa;
	(*b)->total += (*b)->pb + (*b)->ra + (*b)->rb + (*b)->rr;
	(*b)->total += (*b)->rra + (*b)->rrb + (*b)->rrr;
	if ((*b)->ben == 1)
		write_bench(*b, check_if_adaptive);
}
