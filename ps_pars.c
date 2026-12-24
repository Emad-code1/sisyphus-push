/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_pars.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:53:37 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/24 12:36:58 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	ps_count_args(char **input)
{
	unsigned int	count;

	count = 0;
	while (*input)
		count += ps_count_words(*input++, ' ');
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
		temp = ps_split(*input, ' ');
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

int	ps_check_flags(char *flag)
{
	if (!ps_strcmp(flag, "--simple"))
		return (SIMPLE);
	if (!ps_strcmp(flag, "--medium"))
		return (MEDIUM);
	if (!ps_strcmp(flag, "--complex"))
		return (COMPLEX);
	if (!ps_strcmp(flag, "--adaptive"))
		return (ADAPTIVE);
	return (NONE);
}

int	ps_pars_flags(char **input, t_config *data)
{
	unsigned int	i;
	int				mode;

	i = 0;
	data->strategy = NONE;
	data->bench = 0;
	while (input[i])
	{
		mode = ps_check_flags(input[i]);
		if (!ps_strcmp(input[i], "--bench") && !data->bench)
			data->bench = 1;
		else if (mode && !data->strategy)
			data->strategy = mode;
		else
			break ;
		i++;
	}
	if (!data->strategy)
		data->strategy = ADAPTIVE;
	return (i);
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
	i = ps_pars_flags(splited, data);
	ps_free_all(splited, count);
	return (1);
}
