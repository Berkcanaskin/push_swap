# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: baskin <baskin@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/13 02:00:13 by baskin            #+#    #+#              #
#    Updated: 2025/03/15 21:58:54 by baskin           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
	   swap_ops.c \
	   rotate_ops.c \
	   rev_rotate_ops.c \
	   push_ops.c \
	   sort_algorithms.c \
	   sorting_large.c \
	   restore_to_a.c \
	   indexing.c \
	   utils_check.c \
	   utils_memory.c \
	   utils_string.c \
	   string_split.c \
	   arg_process.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re