/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 15:41:41 by mtroude           #+#    #+#             */
/*   Updated: 2026/01/19 15:41:42 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
			count ++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static void	free_all(char **tab, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static int	fill_tab(char **tab, char const *s, char c, size_t word_count)
{
	size_t	i;
	size_t	start;
	size_t	word_index;

	i = 0;
	word_index = 0;
	while (s[i] && word_index < word_count)
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			tab[word_index] = ft_substr(s, start, i - start);
			if (!tab[word_index])
				return (free_all(tab, word_index), 0);
			word_index++;
		}
	}
	tab[word_index] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	size_t	word_count;

	if (!s)
		return (NULL);
	word_count = count_words(s, c);
	tab = (char **)malloc((word_count + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	if (!fill_tab(tab, s, c, word_count))
		return (NULL);
	return (tab);
}
