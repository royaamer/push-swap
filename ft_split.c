/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 00:37:25 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/13 15:28:13 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	word(const char *s)
{
	size_t	i;
	size_t	wordnumber;

	i = 0;
	wordnumber = 0;
	if (!check_if_white_space(s[i]) && s[i])
		wordnumber++;
	while (s[i])
	{
		if (check_if_white_space(s[i]))
		{
			while (check_if_white_space(s[i]) && s[i])
			{
				i++;
			}
			if (!check_if_white_space(s[i]) && s[i])
				wordnumber++;
		}
		else
			i++;
	}
	return (wordnumber);
}

static char	*mallocword(const char *s, size_t *i)
{
	size_t		iend;
	char		*newsword;

	while (check_if_white_space(s[*i]) && s[*i])
		(*i)++;
	if (!s[*i])
		return (NULL);
	iend = (*i);
	while (!check_if_white_space(s[iend]) && s[iend])
		iend++;
	newsword = ft_substr(s, *i, iend - (*i));
	if (!newsword)
		return (NULL);
	(*i) = iend;
	return (newsword);
}

static char	**freeall(char **news, int iword)
{
	while (iword > 0)
		free(news[--iword]);
	free(news);
	return (NULL);
}

char	**ft_split(char const *s)
{
	char			**news;
	size_t			i;
	size_t			iword;
	size_t			wordnumber;

	if (!s)
		return (NULL);
	i = 0;
	iword = 0;
	wordnumber = word(s);
	news = (char **)malloc((wordnumber + 1) * sizeof(char *));
	if (!news)
		return (NULL);
	while (iword < wordnumber)
	{
		news[iword] = mallocword(s, &i);
		if (!news[iword])
			return (freeall(news, iword));
		iword++;
	}
	news[iword] = NULL;
	return (news);
}
