NAME		= push_swap.a

INCLUDE_DIR	= includes/

TEST_DIR	= ./tests
TEST_SRCS	= main.c
TEST_OUTPUT	= a.out

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS_DIR	= ./src
SRCS_FILES	= main.c
SRCS		= $(addprefix $(SRCS_DIR)/,$(SRCS_FILES))
OBJS		= $(SRCS:.c=.o)

CC=cc
CFLAGS=-Wall -Wextra -Werror -I$(INCLUDE_DIR)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	cp $(LIBFT) $(NAME)
	ar rc $(NAME) $(OBJS)

test: $(NAME)
	$(CC) $(CFLAGS) $(addprefix $(TEST_DIR)/,$(TEST_SRCS)) $(NAME) -o $(TEST_OUTPUT) 2>&1; ./$(TEST_OUTPUT)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	rm -rf $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -rf $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

.SUFFIXES:
.PHONY: all clean fclean re
