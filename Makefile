NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iinclude -Ilibft

LIBFT = libft/libft.a

SRCS = src/main.c \
	src/ops/swap.c \
	src/ops/rotate.c \
	src/ops/rev_rotate.c \
	src/ops/push.c \
	src/parse/parse.c \
	src/parse/parse_utils.c \
	src/parse/flags.c \
	src/stack/stack_utils.c	\
	src/utils/utils.c \
	src/utils/bench.c \
	src/sort/sort_small.c \
	src/sort/sort.c \
	src/sort/turk_utils.c \
	src/sort/turk.c \
	src/sort/turk_cost.c \
	src/sort/sort_complex.c\
	src/sort/chunk.c\

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C libft

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C libft clean

fclean: clean
	rm -f $(NAME)
	make -C libft fclean

re: fclean all

.PHONY: all clean fclean re