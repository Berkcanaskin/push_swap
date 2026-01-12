/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:40 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:58 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	sa(t_data *data, int print_flag)
{
	int	temp;

	if (data->size_a > 1)
	{
		temp = data->pile_a[0];
		data->pile_a[0] = data->pile_a[1];
		data->pile_a[1] = temp;
		if (print_flag)
		{
			write(1, "sa\n", 3);
		}
	}
}

void	sb(t_data *data, int print_flag)
{
	int	temp;

	if (data->size_b > 1)
	{
		temp = data->pile_b[0];
		data->pile_b[0] = data->pile_b[1];
		data->pile_b[1] = temp;
		if (print_flag)
		{
			write(1, "sb\n", 3);
		}
	}
}

void	ss(t_data *data, int print_flag)
{
	sa(data, 0);
	sb(data, 0);
	if (print_flag)
	{
		write(1, "ss\n", 3);
	}
}
