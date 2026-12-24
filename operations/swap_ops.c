/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 19:01:25 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 12:34:52 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int swap_stack(t_stack *stack)
{
    t_node  *top;
    t_node  *next_top;

    if (!stack || stack->size < 2)
        return (0);
    top = remove_top(stack);
    next_top = remove_top(stack);
    add_from_top(stack, top); 
    add_from_top(stack, next_top); 
    return (1);
}

int sa(t_stack *stack_a)
{
    if (swap_stack(stack_a))
    {
        write(1, "sa\n", 3);
        return (1);
    }
    return (0);
}
int sb(t_stack *stack_b)
{
    if (swap_stack(stack_b))
    {
        write(1, "sb\n", 3);
        return (1);
    }
    return (0);
}

int ss(t_stack *stack_a, t_stack *stack_b)
{
    int swap_a;
    int swap_b;

    swap_a = swap_stack(stack_a);
    swap_b = swap_stack(stack_b);
    if(swap_a && swap_b)
    {
        write(1, "ss\n", 3);
        return (1);
    }
    if(swap_a && !swap_b)
    {
        write(1, "sa\n", 3);
        return (1);
    }
    if(!swap_a && swap_b)
    {
        write(1, "sb\n", 3);
        return (1);
    }
    return (0);
}
