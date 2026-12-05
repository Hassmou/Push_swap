# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hrhalmi <hrhalmi@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/20 08:34:36 by hrhalmi           #+#    #+#              #
#    Updated: 2026/03/08 22:55:46 by hrhalmi          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

CC = cc -g
CFLAGS = -Wall -Werror -Wextra

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = push_swap.c ft_is_sorted.c \
		parsing/parsing.c \
		parsing/parsing_utils.c \
		parsing/parsing_utils_string.c \
		reverse_rotate/ft_reverse_rotate.c \
		reverse_rotate/rra.c \
		reverse_rotate/rrb.c \
		reverse_rotate/rrr.c \
		sort/ft_value_max.c \
		sort_turk/init_nodes.c \
		sort_turk/manager.c \
		sort_turk/sort_turk.c \
		push/ft_push.c \
		push/pa.c \
		push/pb.c \
		rotate/ft_rotate.c \
		rotate/ra.c \
		rotate/rb.c \
		rotate/rr.c \
		sort_move/turk_mouvement.c \
		swap/sa.c \
		swap/sb.c \
		swap/ss.c

OBJS = $(SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME)
	make fclean -C $(LIBFT_DIR)

re: fclean all