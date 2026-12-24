/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_ops.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:33 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 12:34:44 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int rev_rotate(t_stack *stack)
{
    t_node  *bottom;

    if (!stack || stack->size < 2)
        return (0);
    bottom = remove_bottom(stack);
    add_from_top(stack, bottom);
    return (1);
}
int rra(t_stack *stack_a)
{
    if (rev_rotate(stack_a))
    {
        write(1, "rra\n", 4);
        return (1);
    }
    return (0);
}
int rrb(t_stack *stack_b)
{
    if (rev_rotate(stack_b))
    {
        write(1, "rrb\n", 4);
        return (1);
    }
    return (0);
}
int rrr(t_stack *stack_a, t_stack *stack_b)
{
    int    rev_rotate_a;
    int    rev_rotate_b;

    rev_rotate_a = rev_rotate(stack_a);
    rev_rotate_b = rev_rotate(stack_b);
    if (rev_rotate_a && rev_rotate_b)
    {
        write(1, "rrr\n", 4);
        return (1);
    }
    if (rev_rotate_a && !rev_rotate_b)
    {
        write(1, "rra\n", 4);
        return (1);
    }
    if (!rev_rotate_a && rev_rotate_b)
    {
        write(1, "rrb\n", 4);
        return (1);
    }
    return (0);
}
