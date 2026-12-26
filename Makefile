
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
       operations/push.c \
       operations/swap.c \
       operations/rotate.c \
       operations/reverse_rotate.c \
       algorithms/simple_sort/sort_two.c \
       algorithms/simple_sort/sort_three.c \
       algorithms/simple_sort/sort_utils.c \
       algorithms/simple_sort/sort_four_five.c \
       algorithms/simple_sort/sort_small.c \
       utils/ft_split.c \
       utils/ft_lstlast.c \
       utils/ft_lstsize.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
