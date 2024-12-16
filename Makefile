NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
HEADERS = push_swap.h
LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SOURCES = \
				push_swap.c \
				input_parcing.c \
				pn_loops.c \
				algorithm.c

OBJECTS = $(SOURCES:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ 

all: $(LIBFT) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAG) -o $(NAME) $(OBJECTS) $(LIBFT)
 
clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re