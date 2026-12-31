/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 15:52:56 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/31 16:23:54 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ps_compute_disorder(t_node *stack)
{
	t_node	*cur;
	int		disorder;
	int		mistakes;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	while (stack)
	{
		cur = stack->next;
		while (cur)
		{
			total_pairs++;
			if (stack->value > cur->value)
				mistakes++;
			cur = cur->next;
		}
		stack = stack->next;
	}
	disorder = mistakes * 10000 / total_pairs;
	return (disorder);
}

int	ps_adaptive(t_config *data, t_stack *a)
{
	int	disorder;

	data->disorder = ps_compute_disorder(a->top);

	if (data->strategy == COMPLEX || data->disorder >= 5000)
		return (ps_radix_sort(a));
	return (0);
}
