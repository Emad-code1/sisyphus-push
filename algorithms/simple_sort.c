/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:03:50 by username          #+#    #+#             */
/*   Updated: 2026/12/23 12:20:29 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	adapt_selec_sort(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	if (!stack_a || !stack_b || stack_a->size < 2)
		return ;
	if (check_if_sorted(stack_a) != 0)
		return ;
	if (stack_a->size == 2)
	{
		sort_two(stack_a, op);
		return ;
	}
	while (stack_a->size > 3)
	{
		bring_min_to_top(stack_a, op);
		if (pb(stack_a, stack_b))
			op->i_pb++;
	}
	sort_three(stack_a, op);
	while (stack_b->size)
	{
		if (pa(stack_a, stack_b))
			op->i_pa++;
	}
}
