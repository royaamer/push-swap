/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roababne <roababne@learner.42.tech>           +#+  +:+       +#+     */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 02:44:54 by roababne         #+#    #+#              */
/*   Updated: 2026/04/13 17:41:06 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exit1(char **v, char *s, int *n)
{
	write(2, "Error\n", 6);
	if (s)
		free(s);
	if (v)
		free(v);
	if (n)
		free(n);
	exit(1);
}

int	ft_parse_int(char **v, char *s, int *n)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	if (!s || !s[i])
		return (0);
	if (s[i] == '-')
		sign = -1;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!check_if_num(s[i]))
			exit1(v, s, n);
		result = result * 10 + (s[i] - '0');
		if (result * sign > 2147483647 || result * sign < -2147483648)
			exit1(v, s, n);
		i++;
	}
	return ((int)result * sign);
}
