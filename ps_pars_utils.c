/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_pars_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yfaouzi <yfaouzi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 10:11:50 by yfaouzi           #+#    #+#             */
/*   Updated: 2026/12/25 12:12:24 by yfaouzi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	exit_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

int	ps_strcmp(const char *str1, const char *str2)
{
	while (*str1 && *str1 == *str2)
	{
		str1++;
		str2++;
	}
	return (*(unsigned char *)str1 - *(unsigned char *)str2);
}

int	ps_isdigit(char chr)
{
	return (chr >= '0' && chr <= '9');
}

int	ps_isspace(char chr)
{
	return (chr == ' ' || (chr >= '\t' && chr <= '\r'));
}

long	ps_atol(const char *str)
{
	int		sign;
	long	result;

	sign = 1;
	result = 0;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (ps_isdigit(*str))
	{
		result *= 10;
		result += *str - '0';
		if (result > (long)INT_MAX + 1)
			break ;
		str++;
	}
	return (result * sign);
}
