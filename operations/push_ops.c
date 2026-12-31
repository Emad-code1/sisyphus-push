/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:42 by username          #+#    #+#             */
/*   Updated: 2026/12/30 15:14:45 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	t_node	*node;

	node = remove_top(stack_b);
	if (!node)
		return ;
	add_from_top(stack_a, node);
	if (write(1, "pa\n", 3) == -1)
		op->write_fail = -1;
}

void	pb(t_stack *stack_a, t_stack *stack_b, ops *op)
{
	t_node	*node;

	node = remove_top(stack_a);
	if (!node)
		return ;
	add_from_top(stack_b, node);
	if (write(1, "pb\n", 3) == -1)
		op->write_fail = -1;
}
