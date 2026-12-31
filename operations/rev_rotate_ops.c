/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_ops.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:33 by username          #+#    #+#             */
/*   Updated: 2026/12/30 15:14:52 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_bool	rev_rotate(t_stack *stack)
{
	t_node	*bottom;

	if (!stack || stack->size < 2)
		return (FALSE);
	bottom = remove_bottom(stack);
	add_from_top(stack, bottom);
	return (TRUE);
}

void	rra(t_stack *stack_a, ops *op)
{
	rev_rotate(stack_a);
	if (write(1, "rra\n", 4) == -1)
		op->write_fail = -1;
}

void	rrb(t_stack *stack_b, ops *op)
{
	rev_rotate(stack_b);
	if (write(1, "rrb\n", 4) == -1)
		op->write_fail = -1;
}

void	rrr(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	t_bool	rev_rotate_a;
	t_bool	rev_rotate_b;

	rev_rotate_a = rev_rotate(stack_a);
	rev_rotate_b = rev_rotate(stack_b);
	if (rev_rotate_a && rev_rotate_b)
	{
		if (write(1, "rrr\n", 4) == -1)
			op->write_fail = -1;
	}
	else if (rev_rotate_a && !rev_rotate_b)
	{
		if (write(1, "rra\n", 4) == -1)
			op->write_fail = -1;
	}
	else if (!rev_rotate_a && rev_rotate_b)
	{
		if (write(1, "rrb\n", 4) == -1)
			op->write_fail = -1;
	}
}
