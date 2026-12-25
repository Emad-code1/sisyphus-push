/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:25:21 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/25 15:19:44 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_config		data;
	unsigned int	i;

	if (argc < 2)
		return (1);
	if (!ps_pars(argv + 1, &data))
		return (exit_error());
	printf("flag : %d\n", data.strategy);
	while (i < data.size)
		printf("%d\n", data.vals[i++]);
	printf("working on...\n");
	free(data.vals);
	return (0);
}
