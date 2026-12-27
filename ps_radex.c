/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_radex.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 16:18:29 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/26 16:19:10 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int get_max(int *arr, unsigned int size)
{
    int max;
    int i;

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

static int get_min(int *arr, unsigned int size)
{
    unsigned int i;
    int        min;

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

static int get_digitnum(int max)
{
    int dignum;

    dignum = 1;
    while (max > 9)
    {
        max /= 10;
        dignum++;
    }
    return (dignum);
}

static void    get_perfex_sum(int *count)
{
    unsigned int i;

    i = 1;
    while (i < 10)
    {
        count[i] = count[i] + count[i -1];
        i++;
    }
}

static void    ft_bzero(int *area, unsigned int size)
{
    int  i;

    i = 0;
    while (i < size)
        area[i++] = 0;
}

static void    get_count(int *arr, int *output, unsigned int size, long exep)
{
    int count[10] = {0};
    int i;

    i = 0;
    ft_bzero(count, 10);
    while (i < size)
        count[(arr[i++] / exep) % 10]++;
    get_perfex_sum(count);
    while (--i >= 0)
        output[--count[(arr[i] / exep) % 10]] = arr[i];
}

static void    copy_arr(int *dest, int *src, unsigned int size)
{
    unsigned int i;

    i = 0;
    while (i < size)
    {
        dest[i] = src[i];
        i++;
    }
}

static void    change_vals(int *arr, unsigned int size, int add)
{
    unsigned int i;

    i = 0;
    while (i < size)
        arr[i++] += add; 
}

void    radex_sort(int arr[], unsigned int size)
{
    int output[size];
    int dignum;
    int min;
    long    exep;

    dignum = get_digitnum(get_max(arr, size));
    min = get_min(arr, size);
    if (min < 0)
        change_vals(arr, size, -min);
    exep = 1;
    while (dignum)
    {
        get_count(arr, output, size, exep);
        copy_arr(arr, output, size);
        exep *= 10;
        dignum--;
    }
    if (min < 0)
        change_vals(arr, size, min);
}
