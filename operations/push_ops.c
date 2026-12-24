/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:42 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 12:34:40 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int pa(t_stack *stack_a, t_stack *stack_b)
{
	t_node  *node;

	node = remove_top(stack_b);
	if (!node)
		return (0);
	add_from_top(stack_a, node);
	write(1, "pa\n", 3);
	return (1);
}

int pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node *node;

	node = remove_top(stack_a);
	if (!node)
		return (0);
	add_from_top(stack_b, node);
	write(1, "pb\n", 3);
	return (1);
}
