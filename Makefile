NAME = libftprintf.a

CFLAGS = -Wall -Wextra -Werror
SRCS = ft_printf.c utils.c
OBJS = $(SRCS:.c=.o)
CC = cc

all: $(NAME)


$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all