/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_algorithms.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:30 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 22:00:27 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	sort_3elem(t_data *data)
{
	if (data->pile_a[0] > data->pile_a[1] && data->pile_a[0] < data->pile_a[2]
		&& data->pile_a[1] < data->pile_a[2])
		sa(data, 1);
	else if (data->pile_a[0] > data->pile_a[1]
		&& data->pile_a[0] > data->pile_a[2]
		&& data->pile_a[1] > data->pile_a[2])
	{
		sa(data, 1);
		rra(data, 1);
	}
	else if (data->pile_a[0] > data->pile_a[1]
		&& data->pile_a[0] > data->pile_a[2]
		&& data->pile_a[1] < data->pile_a[2])
		ra(data, 1);
	else if (data->pile_a[0] < data->pile_a[1]
		&& data->pile_a[0] < data->pile_a[2]
		&& data->pile_a[1] > data->pile_a[2])
	{
		sa(data, 1);
		ra(data, 1);
	}
	else if (data->pile_a[0] < data->pile_a[1]
		&& data->pile_a[0] > data->pile_a[2]
		&& data->pile_a[1] > data->pile_a[2])
		rra(data, 1);
}

static int	find_min_position(t_data *data)
{
	int	min_pos;
	int	i;

	min_pos = 0;
	i = 1;
	while (i < data->size_a)
	{
		if (data->pile_a[i] < data->pile_a[min_pos])
			min_pos = i;
		i++;
	}
	return (min_pos);
}

static void	move_to_top(t_data *data, int pos)
{
	if (pos <= data->size_a / 2)
	{
		while (pos > 0)
		{
			ra(data, 1);
			pos--;
		}
	}
	else
	{
		while (pos < data->size_a)
		{
			rra(data, 1);
			pos++;
		}
	}
}

static void	sort_small(t_data *data)
{
	int	min_pos;

	while (data->size_a > 3)
	{
		min_pos = find_min_position(data);
		move_to_top(data, min_pos);
		pb(data);
	}
	if (data->size_a == 3)
		sort_3elem(data);
	else if (data->size_a == 2 && data->pile_a[0] > data->pile_a[1])
		sa(data, 1);
	while (data->size_b > 0)
		pa(data);
}

void	run_sort(t_data *data, int size)
{
	if (is_sorted(data->pile_a, data->size_a) == 0)
	{
		if (size == 2)
			sa(data, 1);
		else if (size == 3)
			sort_3elem(data);
		else if (size <= 12)
			sort_small(data);
		else
			sort_large(data);
	}
}
