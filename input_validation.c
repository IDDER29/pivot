/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_validation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idait-el <idait-el@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 00:33:49 by idait-el          #+#    #+#             */
/*   Updated: 2026/01/14 15:42:50 by idait-el         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>
#include <stdlib.h>

int	ft_isspace(char c)
{
	return (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f'
		|| c == '\r');
}

static long long	parse_digits(const char **str, int *error)
{
	long long	result;
	long long	prev;

	result = 0;
	while (**str >= '0' && **str <= '9')
	{
		prev = result;
		result = result * 10 + (*(*str)++ - '0');
		if (result / 10 != prev || result < 0)
		{
			*error = 1;
			return (0);
		}
	}
	return (result);
}

static void	check_limits(long long result, int sign, int *error)
{
	if (*error)
		return ;
	if (sign == 1 && result > 2147483647)
		*error = 1;
	else if (sign == -1 && result > 2147483648LL)
		*error = 1;
}

int	ft_atoi_check(const char *str, int *error)
{
	int			sign;
	long long	result;

	sign = 1;
	while (ft_isspace(*str))
		str++;
	if (*str == '-' || *str == '+')
		if (*str++ == '-')
			sign = -1;
	if (!(*str >= '0' && *str <= '9'))
	{
		*error = 1;
		return (0);
	}
	result = parse_digits(&str, error);
	check_limits(result, sign, error);
	if (*str != '\0')
		*error = 1;
	return ((int)(result * sign));
}

int	check_duplicates(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
