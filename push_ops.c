/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:17 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:58:59 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	pa(t_data *data)
{
	int	i;

	if (data->size_b > 0)
	{
		i = data->size_a;
		while (i > 0)
		{
			data->pile_a[i] = data->pile_a[i - 1];
			i--;
		}
		data->pile_a[0] = data->pile_b[0];
		i = 0;
		while (i < data->size_b - 1)
		{
			data->pile_b[i] = data->pile_b[i + 1];
			i++;
		}
		data->size_a++;
		data->size_b--;
		write(1, "pa\n", 3);
	}
}

void	pb(t_data *data)
{
	int	i;

	if (data->size_a > 0)
	{
		i = data->size_b;
		while (i > 0)
		{
			data->pile_b[i] = data->pile_b[i - 1];
			i--;
		}
		data->pile_b[0] = data->pile_a[0];
		i = 0;
		while (i < data->size_a - 1)
		{
			data->pile_a[i] = data->pile_a[i + 1];
			i++;
		}
		data->size_b++;
		data->size_a--;
		write(1, "pb\n", 3);
	}
}
