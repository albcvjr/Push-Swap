NAME	= push_swap

INCLUDE_DIR	= includes/

TEST_DIR	= ./tests
TEST_FILES	= main.c
TEST_SRCS	= $(addprefix $(TEST_DIR)/,$(TEST_FILES))

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS_DIR	= ./src
SRCS_FILES	= main.c
SRCS		= $(addprefix $(SRCS_DIR)/,$(SRCS_FILES))

CC=cc
CFLAGS=-Wall -Wextra -Werror -I$(INCLUDE_DIR)

all: $(NAME)

$(NAME): $(LIBFT)
	$(CC) $(CFLAGS) $(SRCS) $(LIBFT) -o $(NAME)

test: $(NAME)
	$(CC) $(CFLAGS) $(TEST_SRCS) $(LIBFT) -o $(NAME) 2>&1; ./$(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -rf $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.SUFFIXES:
.PHONY: all clean fclean re
