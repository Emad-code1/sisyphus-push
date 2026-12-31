/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:25:21 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/31 13:54:55 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	get_index(int *arr, int val, unsigned int size)
{
	int				index;
	unsigned int	i;

	i = 0;
	index = 0;
	while (i < size)
	{
		if (val > arr[i])
			index++;
		i++;
	}
	return (index);
}

static int	build_stack(t_stack *stack, int *arr, unsigned int size)
{
	unsigned int	i;
	t_node			*node;

	i = 0;
	while (i < size)
	{
		node = new_node(arr[i]);
		if (!node)
			return (0);
		node->index = get_index(arr, arr[i], size);
		add_from_bottom(stack, node);
		i++;
	}
	return (1);
}

int	main(void)
{
	static t_stack	a[1];
	t_node			*stack;
	t_config		data[1];
	unsigned int	size;
	int				arr[100];

	size = sizeof(arr) / sizeof(int);
	for (int i = size, j = 0; j < size; i--, j++)
		arr[j] = i;
	if (!build_stack(a, arr, size) || !ps_adaptive(data, a))
		return (1);
	// stack = a.top;
	// while (stack)
	// {
	// 	printf("\n%d", stack->value);
	// 	stack = stack->next;
	// }
	return (0);
}
