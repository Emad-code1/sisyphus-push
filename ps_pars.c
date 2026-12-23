/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_pars.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:53:37 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/23 18:26:18 by yfaouzi          ###   ########.fr       */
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

int	ps_pars(char **input, t_config *data)
{
	char			**splited;
	unsigned int	count;

	count = ps_count_args(input);
	splited = malloc((count + 1) * sizeof(char *));
	if (!splited)
		return (0);
	splited = ps_spliter(input, splited);
	ps_free_all(splited, count);
	return (1);
}
