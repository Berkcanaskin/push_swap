/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_check.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:42 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 22:00:01 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

int	atoi_check(char *str, t_data *data)
{
	int			sign;
	long long	result;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str <= 13 && *str >= 9))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (*str == '\0')
		exit_with_error("Error\n", data, data->is_split);
	while (*str)
	{
		if (is_digit(*str) == 0)
			exit_with_error("Error\n", data, data->is_split);
		result = (result * 10) + (*str - '0');
		str++;
	}
	if (result * sign < -2147483648 || result * sign > 2147483647)
		exit_with_error("Error\n", data, data->is_split);
	return (result * sign);
}

void	check_duplicates(t_data *data)
{
	int	i;
	int	j;

	i = 0;
	while (i < data->size_a)
	{
		j = 0;
		while (j < data->size_a)
		{
			if (data->pile_a[i] == data->pile_a[j] && i != j)
				exit_with_error("Error\n", data, data->is_split);
			j++;
		}
		i++;
	}
}

int	is_sorted(int *pile, int size)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (pile[i] > pile[i + 1])
			return (0);
		i++;
	}
	return (1);
}
