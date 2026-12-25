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
		if (*str == '-' || *str == '+')
			str++;
		if (!*str)
			return (0);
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

static char	**ps_spliter(char **input, unsigned int size)
{
	char			**temp;
	char			**splited;
	unsigned int	i;
	unsigned int	j;

	splited = malloc((size + 1) * sizeof(char *));
	if (!splited)
		return (NULL);
	i = 0;
	while (*input)
	{
		temp = ps_split(*input);
		if (!temp || !*temp)
		{
			free(temp);
			return (ps_free_all(splited, i));
		}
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
	splited = ps_spliter(input, count);
	if (!splited)
		return (0);
	i = ps_pars_flags(splited, data);
	data->vals = malloc(sizeof(int) * (count - i));
	if (!data->vals)
	{
		ps_free_all(splited, count);
		return (0);
	}
	if (!ps_checknum(splited + i) || !ps_pars_vals(splited + i, data->vals))
	{
		ps_free_all(splited, count);
		free(data->vals);
		return (0);
	}
	data->size = count - i;
	ps_free_all(splited, count);
	return (1);
}
