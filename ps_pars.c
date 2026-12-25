/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_pars.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:53:37 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/24 16:05:18 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_checknum(char **input)
{
	char	*str;

	while (*input)
	{
		str = *input;
		while (ps_isdigit(*str))
			str++;
		if (*str)
			return (0);
		input++;
	}
	return (1);
}

static unsigned int	ps_count_args(char **input)
{
	unsigned int	count;

	count = 0;
	while (*input)
		count += ps_count_words(*input++);
	return (count);
}

static char	**ps_spliter(char **input, char **splited)
{
	char			**temp;
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (*input)
	{
		temp = ps_split(*input);
		if (!temp)
			return (ps_free_all(splited, i));
		j = 0;
		while (temp[j])
			splited[i++] = temp[j++];
		free(temp);
		input++;
	}
	splited[i] = NULL;
	return (splited);
}

int	ps_pars(char **input, t_config *data)
{
	char			**splited;
	unsigned int	count;
	unsigned int	i;

	count = ps_count_args(input);
	splited = malloc((count + 1) * sizeof(char *));
	if (!splited)
		return (0);
	splited = ps_spliter(input, splited);
	if (!splited)
		return (0);
	i = ps_pars_flags(splited, data);
	if (!ps_checknum(input + i))
	{
		ps_free_all(splited, count);
		return (0);
	}
	ps_free_all(splited, count);
	return (1);
}
