/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 20:59:44 by odaoud            #+#    #+#             */
/*   Updated: 2026/10/04 20:38:10 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static void	free_all(char **words, size_t i)
{
	while (i > 0)
	{
		i--;
		free(words[i]);
	}
	free(words);
}

static char	*get_next_word(char const **s, char c)
{
	char		*word;
	size_t		len;
	char const	*start;

	while (**s && **s == c)
		(*s)++;
	start = *s;
	len = 0;
	while (**s && **s != c)
	{
		len++;
		(*s)++;
	}
	word = ft_substr(start, 0, len);
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	size_t	total_words;
	size_t	i;

	if (!s)
		return (NULL);
	total_words = count_words(s, c);
	words = (char **)malloc((total_words + 1) * sizeof(char *));
	if (!words)
		return (NULL);
	i = 0;
	while (i < total_words)
	{
		words[i] = get_next_word(&s, c);
		if (!words[i])
		{
			free_all(words, i);
			return (NULL);
		}
		i++;
	}
	words[i] = NULL;
	return (words);
}
