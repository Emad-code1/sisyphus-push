/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   remove_top_bottom.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:37:58 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 11:10:15 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node  *remove_top(t_stack *stack)
{
    t_node  *n;

    if (!stack || !stack->top)
        return (NULL);
    n = stack->top;
    stack->top = n->next;
    if (!stack->top)
        stack->bottom = NULL;
    else
        stack->top->prev = NULL;
    n->next = NULL;
    stack->size -= 1;
    return (n);
}
t_node  *remove_bottom(t_stack *stack)
{
    t_node  *n;

    if (!stack || !stack->top)
        return (NULL);
    n = stack->bottom;
    stack->bottom = n->prev;
    if (!stack->bottom)
        stack->top = NULL;
    else
        stack->bottom->next = NULL;
    n->prev = NULL;
    stack->size -= 1;
    return (n);
}