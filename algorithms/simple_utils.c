/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:41:14 by username          #+#    #+#             */
/*   Updated: 2026/12/23 12:20:02 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

size_t	find_min(t_stack *stack)
{
	size_t	position;
	size_t	i;
	t_node	*cur;
	int		min;

	if (!stack || !stack->top)
		return (0);
	cur = stack->top;
	min = cur->value;
	position = 0;
	i = 0;
	while (cur)
	{
		if (cur->value < min)
		{
			min = cur->value;
			position = i;
		}
		cur = cur->next;
		i++;
	}
	return (position);
}

void	bring_min_to_top(t_stack *stack, ops *op)
{
	size_t	min_index;
	size_t	times;

	if (!stack || !stack->top)
		return ;
	min_index = find_min(stack);
	times = 0;
	if (min_index < stack->size / 2)
	{
		while (times < min_index)
		{
			if (ra(stack))
				op->i_ra++;
			times++;
		}
	}
	else
	{
		while (times < stack->size - min_index)
		{
			if (rra(stack))
				op->i_rra++;
			times++;
		}
	}
}

void	sort_two(t_stack *stack, ops *op)
{
	if (!stack)
		return ;
	if (stack->top->value > stack->bottom->value)
	{
		if (sa(stack))
			op->i_sa++;
	}
}

void	sort_three(t_stack *stack, ops *op)
{
	if (!stack)
		return ;
	if (stack->top->value > stack->top->next->value
		&& stack->top->value > stack->bottom->value)
	{
		if (ra(stack))
			op->i_ra++;
	}
	if (stack->top->next->value > stack->top->value
		&& stack->top->next->value > stack->bottom->value)
	{
		if (rra(stack))
			op->i_rra++;
	}
	if (stack->top->value > stack->top->next->value)
	{
		if (sa(stack))
			op->i_sa++;
	}
}
