/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_radex.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:18:29 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/28 12:34:10 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max(int *arr, unsigned int size)
{
	int				max;
	unsigned int	i;

	max = arr[0];
	i = 1;
	while (i < size)
	{
		if (max < arr[i])
			max = arr[i];
		i++;
	}
	return (max);
}

static int	get_min(int *arr, unsigned int size)
{
	unsigned int	i;
	int				min;

	i = 0;
	min = arr[i++];
	while (i < size)
	{
		if (min > arr[i])
			min = arr[i];
		i++;
	}
	return (min);
}

static void	get_perfix_sum(int *count)
{
	unsigned int	i;

	i = 1;
	while (i < 10)
	{
		count[i] = count[i] + count[i - 1];
		i++;
	}
}

static void	ps_bzero(int *area, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
		area[i++] = 0;
}

static void	get_count(int *arr, int *output, unsigned int size, long exp)
{
	int				count[10];
	unsigned int	i;
	long			min;

	i = 0;
	ps_bzero(count, 10);
	min = get_min(arr, size);
	while (i < size)
		count[((arr[i++] - min) / exp) % 10]++;
	get_perfix_sum(count);
	while (i-- > 0)
        output[--count[((arr[i] - min) / exp) % 10]] = arr[i];
}

static void	copy_arr(int *dest, int *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		dest[i] = src[i];
		i++;
	}
}

void	radix_sort(int *arr, unsigned int size)
{
	int		*temp;
	long	range;
	long	exp;

	temp = malloc(sizeof(int) * size);
	if (!temp)
		return ;
	range = (long)get_max(arr, size) - get_min(arr, size);
	exp = 1;
	while (range / exp > 0)
	{
		get_count(arr, temp, size, exp);
		copy_arr(arr, temp, size);
		exp *= 10;
	}
	free(temp);
	return ;
}
