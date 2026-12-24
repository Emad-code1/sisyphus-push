/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:28:42 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/23 18:26:39 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ps_free_all(char **arr, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
		free(arr[i++]);
	free(arr);
	return (NULL);
}

unsigned int	ps_count_words(char const *str, char sep)
{
	unsigned int	count;

	count = 0;
	while (*str)
	{
		while (*str == sep)
			str++;
		if (*str)
		{
			count++;
			while (*str && *str != sep)
				str++;
		}
	}
	return (count);
}

static unsigned int	wordlen(char const *word, char stop)
{
	unsigned int	len;

	len = 0;
	while (word[len] && word[len] != stop)
		len++;
	return (len);
}

static char	*word_dup(char const *str, char sep)
{
	char			*new_word;
	unsigned int	i;

	new_word = malloc(wordlen(str, sep) + 1);
	if (!new_word)
		return (NULL);
	i = 0;
	while (str[i] && str[i] != sep)
	{
		new_word[i] = str[i];
		i++;
	}
	new_word[i] = '\0';
	return (new_word);
}

char	**ps_split(char const *str, char sep)
{
	char	**splited;
	size_t	i;

	if (!str)
		return (NULL);
	splited = malloc(sizeof(*splited) * (ps_count_words(str, sep) + 1));
	if (!splited)
		return (NULL);
	i = 0;
	while (*str)
	{
		while (*str == sep)
			str++;
		if (*str)
		{
			splited[i] = word_dup(str, sep);
			if (!splited[i])
				return (ps_free_all(splited, i));
			while (*str && *str != sep)
				str++;
			i++;
		}
	}
	splited[i] = NULL;
	return (splited);
}
