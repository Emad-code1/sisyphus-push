/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:25:21 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/24 12:36:18 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_config	data;

	if (argc < 2)
		return (1);
	if (!ps_pars(argv + 1, &data))
		return (exit_error());
	printf("working on...\n");
	return (0);
}
