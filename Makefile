# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: flmonnie <florian.monnier@learner.42.te    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/03 13:45:27 by flmonnie          #+#    #+#              #
#    Updated: 2026/02/05 17:01:34 by flmonnie         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc

CFLAGS = -Wall -Wextra -Werror -g3

NAME = push_swap

SRC = libft_func_1.c \
	libft_func_2.c \
	libft_split.c \
	memory.c \
	ops_print.c \
	ops_print_2.c \
	bench.c \
	disorder.c \
	parsing.c \
	parsing_utils.c \
	push.c \
	rotate.c \
	sort_complex.c \
	sort_medium.c \
	sort_simple.c \
	swap.c \
	utils.c \
	main.c \
	Printf/chars.c \
	Printf/ft_printf.c \
	Printf/hex.c \
	Printf/ints.c \
	Printf/pointer.c \
	Printf/signchoice.c \
	Printf/strings.c \
	Printf/unsigned.c

OBJ = $(SRC:.c=.o)

HEADER = .

all : $(NAME)

%.o : %.c
	$(CC) $(CFLAGS) -c -I$(HEADER) $< -o $@

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all
