/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:27 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:12 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	ra(t_data *data, int print_flag)
{
	int	temp;
	int	i;

	if (data->size_a > 1)
	{
		temp = data->pile_a[0];
		i = 0;
		while (i < data->size_a - 1)
		{
			data->pile_a[i] = data->pile_a[i + 1];
			i++;
		}
		data->pile_a[i] = temp;
		if (print_flag)
		{
			write(1, "ra\n", 3);
		}
	}
}

void	rb(t_data *data, int print_flag)
{
	int	temp;
	int	i;

	if (data->size_b > 1)
	{
		temp = data->pile_b[0];
		i = 0;
		while (i < data->size_b - 1)
		{
			data->pile_b[i] = data->pile_b[i + 1];
			i++;
		}
		data->pile_b[i] = temp;
		if (print_flag)
		{
			write(1, "rb\n", 3);
		}
	}
}

void	rr(t_data *data, int print_flag)
{
	ra(data, 0);
	rb(data, 0);
	if (print_flag)
	{
		write(1, "rr\n", 3);
	}
}
