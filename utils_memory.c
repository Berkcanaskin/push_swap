/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_memory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:45 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 22:03:06 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_operations.h"

void	mem_cleanup(char **str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}

void	exit_with_error(char *str, t_data *data, int flag)
{
	int	len;

	if (flag == 1)
		mem_cleanup(data->cmd_args);
	if (data->pile_a != NULL)
		free(data->pile_a);
	if (data->pile_b != NULL)
		free(data->pile_b);
	if (data->num_str != NULL)
		free(data->num_str);
	len = 0;
	while (str[len])
		len++;
	write(2, str, len);
	exit(-1);
}

int	count_args(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	*memory_calloc(size_t count, size_t size)
{
	void	*ptr;
	size_t	total;
	size_t	i;

	total = count * size;
	if (count && size && (total / count != size))
		return (NULL);
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < total)
		((unsigned char *)ptr)[i++] = 0;
	return (ptr);
}
