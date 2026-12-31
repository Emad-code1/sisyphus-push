/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:18:29 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/31 17:39:40 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	get_max(t_node *stack)
{
	unsigned int	max;

	max = 0;
	while (stack)
	{
		if (max < stack->index)
			max = stack->index;
		stack = stack->next;
	}
	return (max);
}

static int	ps_check_bits(t_stack *a, t_stack *b, unsigned int bit)
{
	unsigned int	temp;
	unsigned int	size;
	unsigned int	count;
	unsigned int	i;
	ops				mode;

	size = a->size;
	i = 0;
	while (i < size)
	{
		count = 0;
		temp = a->top->index;
		while (count++ < bit)
			temp /= 2;
		if (temp % 2)
			ra(a, &mode);
		else
			pb(a, b, &mode);
		i++;
	}
	while (b->size > 0)
		pa(a, b, &mode);
	if (mode.write_fail == -1)
		return (0);
	return (1);
}

int	ps_radix_sort(t_stack *a)
{
	t_stack			b[1];
	unsigned int	max;
	unsigned int	bit;

	b[0] = (t_stack){0};
	max = get_max(a->top);
	bit = 0;
	while (max > 0)
	{
		if (!ps_check_bits(a, b, bit))
			return (0);
		bit++;
		max /= 2;
	}
	return (1);
}
