# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rerandri <rerandri@student.42antananarivo. +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/02 09:37:27 by imoundhi          #+#    #+#              #
#    Updated: 2026/03/09 15:11:36 by rerandri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap

CC		= cc
CFLAGS		= -Wall -Wextra -Werror
INCLUDES	= -I./include -I./libft

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRC		=	main.c \
			parse.c \
			parse_utils.c \
			flags.c \
			error.c \
			init_stack.c \
			disorder.c \
			bench.c \
			swap.c \
			push.c \
			rotate.c \
			reverse_rotate.c \
			simple.c \
			medium.c \
			complex.c \
			adaptive.c \
			stack_utils.c \
			index_utils.c free_utils.c

OBJ		= $(SRC:.c=.o)

all: $(LIBFT) $(NAME)

$(LIBFT):
	@echo "compiling libft ..."
	@make -s -C $(LIBFT_DIR) --no-print-directory

$(NAME): $(OBJ)
	@echo "compiling push_swap ..."
	@$(CC) $(CFLAGS) $(OBJ) -L$(LIBFT_DIR) -lft -o $(NAME)
	@echo "push_swap compiled successfully"

%.o: %.c
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@echo "Cleaning objects..."
	@make -s -C $(LIBFT_DIR) clean --no-print-directory
	@rm -f $(OBJ)

fclean: clean
	@echo "Cleaning executable..."
	@make -s -C $(LIBFT_DIR) fclean --no-print-directory
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
