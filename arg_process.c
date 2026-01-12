/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_process.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 05:30:00 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:58:27 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

static int	count_tokens(char *str, t_data *data)
{
	char	**split_result;
	int		count;
	int		i;

	count = 0;
	if (find_char(str, ' '))
	{
		split_result = split_str(str, ' ');
		if (!split_result)
			exit_with_error("Error\n", data, 0);
		i = 0;
		while (split_result[i])
			i++;
		count = i;
		mem_cleanup(split_result);
	}
	else
		count = 1;
	return (count);
}

static int	get_total_args(int argc, char **argv, t_data *data)
{
	int	total_args;
	int	i;
	int	token_count;

	total_args = 0;
	i = 0;
	while (i < argc - 1)
	{
		token_count = count_tokens(argv[i], data);
		total_args += token_count;
		i++;
	}
	return (total_args);
}

static void	fill_args_from_tokens(char *arg, char **all_args, int *current)
{
	char	**split_result;
	int		j;

	split_result = split_str(arg, ' ');
	if (!split_result)
		return ;
	j = 0;
	while (split_result[j])
	{
		all_args[*current] = trim_str(split_result[j], " ");
		(*current)++;
		j++;
	}
	mem_cleanup(split_result);
}

char	**process_all_args(int argc, char **argv, t_data *data)
{
	char	**all_args;
	int		total_args;
	int		i;
	int		current;

	total_args = get_total_args(argc, argv, data);
	all_args = malloc(sizeof(char *) * (total_args + 1));
	if (!all_args)
		exit_with_error("Error\n", data, 0);
	current = 0;
	i = 0;
	while (i < argc - 1)
	{
		if (find_char(argv[i], ' '))
			fill_args_from_tokens(argv[i], all_args, &current);
		else
		{
			all_args[current] = trim_str(argv[i], " ");
			current++;
		}
		i++;
	}
	all_args[current] = NULL;
	return (all_args);
}
