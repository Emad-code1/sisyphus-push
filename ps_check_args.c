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

static int	p_check_flags(char *flag)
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
		mode = p_check_flags(input[i]);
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

// int	ps_checknum(char **input)
// {
// 	char	*str;
// 	while (*input)
// 	{
// 		str = **input;
// 		while (*str == ' ' || (*str >= '\t' && *str <= '\r'))
// 			str++;
// 		while (ps_isdigit(*str))
// 			str++;
// 		if (*str)
// 			return (0);
// 		input++;
// 	}
// 	return (1);
// }