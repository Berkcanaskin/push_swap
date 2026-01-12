/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_large.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 01:59:49 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:36 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

int	get_segment_size(int size)
{
	if (size <= 10)
		return (5);
	else if (size <= 100)
		return (20);
	else
		return (35);
}

static int	find_in_segment(t_data *data, int start, int end)
{
	int	i;
	int	min_pos;
	int	found;

	i = 0;
	min_pos = -1;
	found = 0;
	while (i < data->size_a)
	{
		if (data->pile_a[i] >= start && data->pile_a[i] <= end)
		{
			if (!found || i < min_pos)
			{
				min_pos = i;
				found = 1;
			}
		}
		i++;
	}
	return (min_pos);
}

static void	move_to_b(t_data *data, int pos)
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
	pb(data);
}

void	process_segments(t_data *data, int segment_size)
{
	int	i;
	int	j;
	int	pos;
	int	seg_start;
	int	seg_end;

	i = 0;
	while (data->size_a > 0)
	{
		seg_start = i * segment_size;
		seg_end = seg_start + segment_size - 1;
		j = 0;
		while (j < segment_size && data->size_a > 0)
		{
			pos = find_in_segment(data, seg_start, seg_end);
			if (pos != -1)
			{
				move_to_b(data, pos);
				j++;
			}
			else
				break ;
		}
		i++;
	}
}
