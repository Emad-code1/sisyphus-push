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

unsigned int	ps_count_words(char const *str)
{
	unsigned int	count;

	count = 0;
	while (*str)
	{
		while (ps_isspace(*str))
			str++;
		if (*str)
		{
			count++;
			while (*str && !ps_isspace(*str))
				str++;
		}
	}
	return (count);
}

static unsigned int	wordlen(char const *word)
{
	unsigned int	len;

	len = 0;
	while (word[len] && !ps_isspace(word[len]))
		len++;
	return (len);
}

static char	*word_dup(char const *str)
{
	char			*new_word;
	unsigned int	i;

	new_word = malloc(wordlen(str) + 1);
	if (!new_word)
		return (NULL);
	i = 0;
	while (str[i] && !ps_isspace(str[i]))
	{
		new_word[i] = str[i];
		i++;
	}
	new_word[i] = '\0';
	return (new_word);
}

char	**ps_split(char const *str)
{
	char	**splited;
	size_t	i;

	if (!str)
		return (NULL);
	splited = malloc(sizeof(*splited) * (ps_count_words(str) + 1));
	if (!splited)
		return (NULL);
	i = 0;
	while (*str)
	{
		while (ps_isspace(*str))
			str++;
		if (*str)
		{
			splited[i] = word_dup(str);
			if (!splited[i])
				return (ps_free_all(splited, i));
			while (*str && !ps_isspace(*str))
				str++;
			i++;
		}
	}
	splited[i] = NULL;
	return (splited);
}
