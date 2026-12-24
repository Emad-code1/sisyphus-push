/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:38:19 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 12:34:48 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int rotate(t_stack *stack)
{
    t_node  *top;

    if (!stack || stack->size < 2)
        return (0);
    top = remove_top(stack);
    add_from_bottom(stack, top);
    return (1);
}

int ra(t_stack *stack_a)
{
    if (rotate(stack_a))
    {
        write(1, "ra\n", 3);
        return (1);
    }
    return (0);
}

int rb(t_stack *stack_b)
{
    if (rotate(stack_b))
    {
        write(1, "rb\n", 3);
        return (1);
    }
    return (0);
}

int rr(t_stack *stack_a, t_stack *stack_b)
{
    int rotate_a;
    int rotate_b;

    rotate_a = rotate(stack_a);
    rotate_b = rotate(stack_b);
    if (rotate_a && rotate_b)
    {
        write(1, "rr\n", 3);
        return (1);
    }
    if (rotate_a && !rotate_b)
    {
        write(1, "ra\n", 3);
        return (1);
    }
    if (!rotate_a && rotate_b)
    {
        write(1, "rb\n", 3);
        return (1);
    }
    return (0);
}
