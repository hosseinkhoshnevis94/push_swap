# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: hkhoshne <hkhoshne@student.codam.nl>         +#+                      #
#                                                    +#+                       #
#    Created: 2025/10/03 16:45:50 by hkhoshne      #+#    #+#                  #
#    Updated: 2025/11/04 12:52:11 by hkhoshne      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #


NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -Iincludes -Ilibft

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCDIR = src
SOURCES = main.c \
		  parsing/parse.c \
		  parsing/parse_utils.c \
		  error/error.c \
		  stack/stack_ops_push.c \
		  stack/stack_ops_swap.c \
		  stack/stack_ops_rotate.c \
		  stack/stack_ops_reverse_rotate.c \
		  stack/stack_utils.c \
		  stack/stack_free.c \
		  sort/sort_small.c \
		  sort/sort_small_utils.c \
		  sort/sort_large.c \
		  position/position.c \
		  position/position_utils.c \
		  cost/cost.c \
		  cost/cost_moves.c

SRCS = $(addprefix $(SRCDIR)/, $(SOURCES))

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
