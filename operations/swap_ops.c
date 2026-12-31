/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 19:01:25 by username          #+#    #+#             */
/*   Updated: 2026/12/30 15:15:15 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_bool	swap_stack(t_stack *stack)
{
	t_node	*top;
	t_node	*next_top;

	if (!stack || stack->size < 2)
		return (FALSE);
	top = remove_top(stack);
	next_top = remove_top(stack);
	add_from_top(stack, top);
	add_from_top(stack, next_top);
	return (TRUE);
}

void	sa(t_stack *stack_a, ops *op)
{
	swap_stack(stack_a);
	if (write(1, "sa\n", 3) == -1)
		op->write_fail = -1;
}

void	sb(t_stack *stack_b, ops *op)
{
	swap_stack(stack_b);
	if (write(1, "sb\n", 3) == -1)
		op->write_fail = -1;
}

void	ss(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	t_bool	swap_a;
	t_bool	swap_b;

	swap_a = swap_stack(stack_a);
	swap_b = swap_stack(stack_b);
	if (swap_a && swap_b)
	{
		if (write(1, "ss\n", 3) == -1)
			op->write_fail = -1;
	}
	else if (swap_a && !swap_b)
	{
		if (write(1, "sa\n", 3) == -1)
			op->write_fail = -1;
	}
	else if (!swap_a && swap_b)
	{
		if (write(1, "sb\n", 3) == -1)
			op->write_fail = -1;
	}
}
