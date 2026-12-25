/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_check_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:00:44 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/24 14:07:48 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ps_check_flags(char *flag)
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

int	ps_pars_vals(char **input, int *vals)
{
	long			nbr;
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (*input)
	{
		nbr = ps_atol(*input);
		if (nbr > INT_MAX || nbr < INT_MIN)
			return (0);
		j = 0;
		while (j < i)
		{
			if (vals[j] == nbr)
				return (0);
			j++;
		}
		vals[i] = nbr;
		input++;
		i++;
	}
	return (1);
}
