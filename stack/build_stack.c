/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imhsikko <imhsikko@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 09:37:52 by imhsikko          #+#    #+#             */
/*   Updated: 2026/12/22 11:10:10 by imhsikko         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node *new_node(long value)
{
    t_node  *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return (NULL);
    node->value = value;
    node->prev = NULL;
    node->next = NULL;
    return (node);
}
void    add_from_top(t_stack *stack, t_node *n)
{
    if (!stack || !n)
        return ;
    if (stack->size == 0)
    {
        stack->bottom = n;
        stack->top = stack->bottom;
    }
    else
    {
        stack->top->prev = n;
        n->next = stack->top;
        stack->top = n;
    }
    stack->size += 1;
}
void    add_from_bottom(t_stack *stack, t_node *n)
{
    if (!stack || !n)
        return ;
    if (stack->size == 0)
    {
        stack->bottom = n;
        stack->top = stack->bottom;
    }
    else
    {
        stack->bottom->next = n;
        n->prev = stack->bottom;
        stack->bottom = n;
    }
    stack->size += 1;
}

void    free_stack(t_stack *stack)
{
    t_node  *tmp;

    while (stack->top)
    {
        tmp = stack->top;
        stack->top = stack->top->next;
        free(tmp);
    }
    stack->top = NULL;
    stack->bottom = NULL;
    stack->size = 0;
}
