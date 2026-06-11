/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_id.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 17:14:41 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:09 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_id(int id)
{
	char	c;

	if (id == -2147483648)
		(write (2, "-2147483648", 11));
	else if (id < 0)
	{
		id = id * -1;
		write (2, "-", 1);
	}
	if (id >= 10)
		ft_id(id / 10);
	c = id % 10 + '0';
	write (2, &c, 1);
}

void	write_dis(double id)
{
	int	i;

	id *= 100;
	i = id;
	ft_id(i);
	write(2, ".", 1);
	id *= 100;
	i *= 100;
	i = (int)id - i;
	if (i == 0)
		write(2, "00", 2);
	else
		ft_id(i);
	write(2, "%", 1);
}
