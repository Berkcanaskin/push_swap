/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:02 by baskin            #+#    #+#             */
/*   Updated: 2025/03/13 02:09:28 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

static void	find_min_indexes(int *pile, int *indexed, int *checked, int size)
{
	int	i;
	int	j;
	int	min_pos;

	i = -1;
	while (++i < size)
	{
		j = -1;
		min_pos = -1;
		while (++j < size)
			if (!checked[j] && (min_pos == -1 || pile[j] < pile[min_pos]))
				min_pos = j;
		indexed[min_pos] = i;
		checked[min_pos] = 1;
	}
}

void	set_indexes(int *pile, int size, t_data *data)
{
	int	*checked;
	int	*indexed;
	int	i;

	indexed = malloc(sizeof(int) * size);
	checked = memory_calloc(size, sizeof(int));
	if (!checked || !indexed)
		exit_with_error("Error\n", data, data->is_split);
	find_min_indexes(pile, indexed, checked, size);
	i = -1;
	while (++i < size)
		pile[i] = indexed[i];
	free(checked);
	free(indexed);
}
