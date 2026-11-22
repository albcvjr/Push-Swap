NAME		= push_swap
SRC_DIR		= ./
TEST_DIR	= ./tests

INCLUDE_DIR	= includes/

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= main.c
TEST_SRCS	= main.c

CC=cc
CFLAGS=-Wall -Wextra -Werror -I$(INCLUDE_DIR)

all: $(NAME)

$(NAME): $(LIBFT)
	$(CC) $(CFLAGS) $(addprefix $(SRC_DIR)/,$(SRCS)) $(LIBFT)

test: $(LIBFT)
	$(CC) $(CFLAGS) $(addprefix $(TEST_DIR)/,$(TEST_SRCS)) $(LIBFT); ./a.out

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make -C $(LIBFT_DIR) clean

fclean: clean
	make -C $(LIBFT_DIR) fclean

re: fclean all

.SUFFIXES:
.PHONY: all clean fclean re
