NAME = push_swap.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SOURCES = \
				push_swap.c \
				pn_loops.c \
				algorithm.c \
				libft/*.c

OBJECTS = $(SOURCES:.c=.o)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ 

all: $(NAME)

$(NAME): $(OBJECTS)
	ar -rcs $(NAME) $(OBJECTS)

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re