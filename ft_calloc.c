/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:45:58 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:07 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*s;
	size_t	t;

	t = nmemb * size;
	if (size != 0 && t / nmemb != size)
		return (NULL);
	s = (void *)malloc(t + 1);
	if (!s)
		return (NULL);
	ft_bzero(s, t);
	return (s);
}
