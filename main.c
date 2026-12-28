/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:25:21 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/28 12:28:31 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(void)
{
	int				i;
	unsigned int	size;
	static int		arr[] = {-7, 7, -9, 2147483647, -2147483648};

	size = sizeof(arr) / sizeof(int);
	radix_sort(arr, size);
	i = 0;
	while (i < size)
		printf("%d ", arr[i++]);
	return (0);
}
