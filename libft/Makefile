NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SOURCES = \
		ft_atoi.c \
		ft_split.c \
		ft_strlen.c


#BSOURCES = \
#		ft_lstnew.c \
#		ft_lstadd_front.c \
#		ft_lstsize.c \
#		ft_lstlast.c \
#		ft_lstadd_back.c \
#		ft_lstdelone.c \
#		ft_lstclear.c \
#		ft_lstiter.c \
#		ft_lstmap.c \

OBJECTS = $(SOURCES:.c=.o)

#BOBJECTS = $(BSOURCES:.c=.o)
	
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@ 

all: $(NAME)

$(NAME): $(OBJECTS)
	ar -rcs $(NAME) $(OBJECTS)

#bonus: $(OBJECTS) $(BOBJECTS)
#	ar -rcs $(NAME) $(OBJECTS) $(BOBJECTS)

clean:
	rm -f $(OBJECTS) $(BOBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re