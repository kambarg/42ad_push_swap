NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g
HEADERS = push_swap.h
LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SOURCES = \
				push_swap.c \
				input_parcing.c \
				lists.c \
				lists_index.c \
				lists_print.c \
				ops.c \
				algo_radix.c \
				algo_small.c

OBJECTS = $(SOURCES:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ 

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJECTS) $(LIBFT)
 
clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re