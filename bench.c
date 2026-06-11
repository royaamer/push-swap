/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 20:52:41 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:40:54 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//===================================-3-========================================

static void	write_continue(t_bench *b)
{
	write (2, "\n[bench] sa: ", 13);
	ft_id(b->sa);
	write (2, " sb: ", 5);
	ft_id(b->sb);
	write (2, " ss: ", 5);
	ft_id(b->ss);
	write (2, " pa: ", 5);
	ft_id(b->pa);
	write (2, " pb: ", 5);
	ft_id(b->pb);
	write (2, "\n[bench] ra: ", 13);
	ft_id(b->ra);
	write (2, " rb: ", 5);
	ft_id(b->rb);
	write (2, " rr: ", 5);
	ft_id(b->rr);
	write (2, " rra: ", 6);
	ft_id(b->rra);
	write (2, " rrb: ", 6);
	ft_id(b->rrb);
	write (2, " rrr: ", 6);
	ft_id(b->rrr);
	write (2, "\n", 1);
}

void	write_bench(t_bench *b, int check)
{
	write (2, "[bench] disorder: ", 18);
	write_dis(b->dis);
	write (2, "\n[bench] strategy: ", 19);
	if (check == 1)
		write (2, "Adaptive", 8);
	if (b->flag == 1 && check != 1)
		write (2, "Simple", 6);
	if (b->flag == 2 && check != 1)
		write (2, "Medium", 6);
	if (b->flag == 3 && check != 1)
		write (2, "Complex", 7);
	if (b->flag == 1)
		write (2, " / O(n2)", 8);
	if (b->flag == 2)
		write (2, " / O(n√n)", 11);
	if (b->flag == 3)
		write (2, " / (n log n)", 12);
	write (2, "\n[bench] total_ops: ", 20);
	ft_id(b->total);
	write_continue(b);
}
//===================================-1-========================================

double	disorder(int *n, int size)
{
	int		mistakes;
	double	total_pairs;
	int		j;
	int		i;

	if (size < 2)
		return (0.0);
	i = 0;
	mistakes = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (n[i] > n[j])
				mistakes++;
			j++;
		}
		i++;
	}
	total_pairs = (double)size * (size - 1) / 2;
	return ((double)mistakes / total_pairs);
}
//===================================-2-========================================

t_bench	*bench(t_bench *b)
{
	b = malloc(sizeof(t_bench));
	if (!b)
		return (NULL);
	b->pb = 0;
	b->pa = 0;
	b->sa = 0;
	b->sb = 0;
	b->ss = 0;
	b->ra = 0;
	b->rb = 0;
	b->rr = 0;
	b->rra = 0;
	b->rrb = 0;
	b->rrr = 0;
	b->total = 0;
	b->ben = 0;
	b->flag = -1;
	b->count = 1;
	b->size_a = 0;
	b->size_b = 0;
	b->dis = 0;
	return (b);
}

double	disorder_stack(t_stack *stack, int size)
{
	int		mistakes;
	double	total_pairs;
	t_stack	*temp_j;
	t_stack	*temp_i;

	if (size < 2)
		return (0.0);
	mistakes = 0;
	temp_i = stack;
	temp_j = stack;
	while (temp_i)
	{
		temp_j = temp_i->next;
		while (temp_j)
		{
			if (temp_i->value > temp_j->value)
				mistakes++;
			temp_j = temp_j->next;
		}
		temp_i = temp_i->next;
	}
	total_pairs = (double)size * (size - 1) / 2;
	return ((double)mistakes / total_pairs);
}
