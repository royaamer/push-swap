/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_preparation.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 23:58:10 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/18 13:28:19 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exit1(int **n, t_bench **b)
{
	if ((*b))
		free(*b);
	if (*n)
		free(*n);
	write(2, "Error\n", 6);
	exit(1);
}

static void	c(char *c, int **n, t_bench **b, int *size)
{
	int	i;

	i = 0;
	while (c[i])
	{
		while (check_if_white_space(c[i]))
			i++;
		if (c[i] == '\0')
			return ;
		if (c[i] == '-' || c[i] == '+')
			i++;
		if (!check_if_num(c[i]))
			exit1(n, b);
		while (check_if_num(c[i]))
			i++;
		(*size)++;
	}
}

static int	size_n(char **argv, t_bench **b, int **n)
{
	int	size;
	int	count_word;

	count_word = (*b)->count;
	size = 0;
	while (argv[count_word])
	{
		c(argv[count_word], n, b, &size);
		count_word++;
	}
	return (size);
}

static int	*loop_split(int **prepar, int count_word, char **argv)
{
	int		count;
	int		count_d;
	char	**alpha;

	count_d = 0;
	while (argv[count_word])
	{
		count = 0;
		alpha = ft_split(argv[count_word++]);
		if (!alpha)
			return (NULL);
		while (alpha[count])
		{
			(*prepar)[count_d++] = ft_parse_int(alpha, alpha[count], (*prepar));
			free(alpha[count]);
			count++;
		}
		free(alpha);
	}
	return (*prepar);
}

void	*ft_the_begin(char **argv, t_bench *b, int **n)
{
	int	*prepar;

	prepar = (*n);
	b->size_a = size_n(argv, &b, n);
	(prepar) = malloc(sizeof(int) * b->size_a);
	if (!(prepar))
		return (NULL);
	(prepar) = loop_split(&prepar, b->count, argv);
	check_if_merror((prepar), b);
	(*n) = (prepar);
	return (prepar);
}
