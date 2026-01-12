/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 02:00:35 by baskin            #+#    #+#             */
/*   Updated: 2025/03/15 21:59:50 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_OPERATIONS_H
# define STACK_OPERATIONS_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_data
{
	char	**cmd_args;
	int		*pile_a;
	int		*pile_b;
	char	*num_str;
	int		size_a;
	int		size_b;
	int		is_split;
}			t_data;

void		sa(t_data *data, int print_flag);
void		sb(t_data *data, int print_flag);
void		ss(t_data *data, int print_flag);
void		ra(t_data *data, int print_flag);
void		rb(t_data *data, int print_flag);
void		rr(t_data *data, int print_flag);
void		rra(t_data *data, int print_flag);
void		rrb(t_data *data, int print_flag);
void		rrr(t_data *data, int print_flag);
void		pa(t_data *data);
void		pb(t_data *data);
void		run_sort(t_data *data, int size);
void		sort_3elem(t_data *data);
void		sort_large(t_data *data);
void		process_segments(t_data *data, int segment_size);
void		move_back_to_a(t_data *data);
int			get_segment_size(int size);
void		set_indexes(int *pile, int size, t_data *data);
void		mem_cleanup(char **str);
void		exit_with_error(char *str, t_data *data, int flag);
int			count_args(char **str);
int			atoi_check(char *str, t_data *data);
void		check_duplicates(t_data *data);
int			is_sorted(int *pile, int size);
int			is_digit(int c);
void		*memory_calloc(size_t count, size_t size);
char		*trim_str(char *s1, char *set);
char		*find_char(const char *s, int c);
size_t		str_len(const char *s);
char		**split_str(char const *s, char c);
char		**process_all_args(int argc, char **argv, t_data *data);

#endif