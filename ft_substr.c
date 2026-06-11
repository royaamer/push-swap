/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 16:32:46 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:18 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*m;
	size_t	i;
	size_t	lens;
	size_t	nlens;

	if (!s)
		return (NULL);
	i = 0;
	lens = ft_strlen(s);
	if (start >= lens)
		return (ft_calloc(1, 1));
	if ((lens - start) >= len)
		nlens = len;
	else
		nlens = (lens - start);
	m = malloc(nlens + 1);
	if (!m)
		return (NULL);
	while (s[i + start] && i < nlens)
	{
		m[i] = s[i + start];
		i++;
	}
	m[i] = '\0';
	return (m);
}
