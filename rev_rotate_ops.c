/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_ops.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:25 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:08 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	rra(t_data *data, int print_flag)
{
	int	temp;
	int	i;

	if (data->size_a > 1)
	{
		temp = data->pile_a[data->size_a - 1];
		i = data->size_a;
		while (--i > 0)
			data->pile_a[i] = data->pile_a[i - 1];
		data->pile_a[0] = temp;
		if (print_flag)
		{
			write(1, "rra\n", 4);
		}
	}
}

void	rrb(t_data *data, int print_flag)
{
	int	temp;
	int	i;

	if (data->size_b > 1)
	{
		temp = data->pile_b[data->size_b - 1];
		i = data->size_b;
		while (--i > 0)
			data->pile_b[i] = data->pile_b[i - 1];
		data->pile_b[0] = temp;
		if (print_flag)
		{
			write(1, "rrb\n", 4);
		}
	}
}

void	rrr(t_data *data, int print_flag)
{
	rra(data, 0);
	rrb(data, 0);
	if (print_flag)
	{
		write(1, "rrr\n", 4);
	}
}
