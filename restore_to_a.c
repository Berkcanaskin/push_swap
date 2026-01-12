/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   restore_to_a.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:22 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:04 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

static int	find_max_position(t_data *data)
{
	int	i;
	int	pos;

	pos = 0;
	if (data->size_b > 1)
	{
		i = 1;
		while (i < data->size_b)
		{
			if (data->pile_b[i] > data->pile_b[pos])
				pos = i;
			i++;
		}
	}
	return (pos);
}

void	move_back_to_a(t_data *data)
{
	int	pos;

	while (data->size_b > 0)
	{
		pos = find_max_position(data);
		if (pos <= data->size_b / 2)
			while (pos-- > 0)
				rb(data, 1);
		else
			while (pos++ < data->size_b)
				rrb(data, 1);
		pa(data);
	}
}

void	sort_large(t_data *data)
{
	int	segment_size;

	segment_size = get_segment_size(data->size_a);
	set_indexes(data->pile_a, data->size_a, data);
	process_segments(data, segment_size);
	move_back_to_a(data);
}
