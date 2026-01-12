/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:10 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:58:46 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

static void	init_data(t_data *data)
{
	data->pile_a = NULL;
	data->pile_b = NULL;
	data->cmd_args = NULL;
	data->num_str = NULL;
	data->is_split = 0;
}

static void	create_piles(char **args, t_data *data)
{
	int	i;

	i = -1;
	data->size_a = count_args(args);
	if (data->size_a < 1)
		exit_with_error("Error\n", data, data->is_split);
	data->size_b = 0;
	data->pile_a = malloc(sizeof(int) * data->size_a);
	if (!data->pile_a)
		exit_with_error("Error\n", data, data->is_split);
	data->pile_b = malloc(sizeof(int) * data->size_a);
	if (!data->pile_b)
		exit_with_error("Error\n", data, data->is_split);
	while (args[++i])
	{
		data->pile_a[i] = atoi_check(args[i], data);
	}
	check_duplicates(data);
}

int	main(int argc, char **argv)
{
	t_data	data;
	char	**all_args;

	if (argc == 1)
		return (0);
	init_data(&data);
	argv++;
	all_args = process_all_args(argc, argv, &data);
	data.is_split = 1;
	data.cmd_args = all_args;
	create_piles(all_args, &data);
	mem_cleanup(all_args);
	run_sort(&data, data.size_a);
	free(data.pile_a);
	free(data.pile_b);
	return (0);
}
