/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:19 by username          #+#    #+#             */
/*   Updated: 2026/12/30 15:15:02 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_bool	rotate(t_stack *stack)
{
	t_node	*top;

	if (!stack || stack->size < 2)
		return (FALSE);
	top = remove_top(stack);
	add_from_bottom(stack, top);
	return (TRUE);
}

void	ra(t_stack *stack_a, ops *op)
{
	rotate(stack_a);
	if (write(1, "ra\n", 3) == -1)
		op->write_fail = -1;
}

void	rb(t_stack *stack_b, ops *op)
{
	rotate(stack_b);
	if (write(1, "rb\n", 3) == -1)
		op->write_fail = -1;
}

void	rr(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	t_bool	rotate_a;
	t_bool	rotate_b;

	rotate_a = rotate(stack_a);
	rotate_b = rotate(stack_b);
	if (rotate_a && rotate_b)
	{
		if (write(1, "rr\n", 3) == -1)
			op->write_fail = -1;
	}
	else if (rotate_a && !rotate_b)
	{
		if (write(1, "ra\n", 3) == -1)
			op->write_fail = -1;
	}
	else if (!rotate_a && rotate_b)
	{
		if (write(1, "rb\n", 3) == -1)
			op->write_fail = -1;
	}
}
