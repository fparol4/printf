CC      = cc
NAME    = libftprintf.a
CFLAGS  = -Wall -Wextra -Werror

SRC     = 	ft_handler.c \
			ft_printf.c \
			ft_util/ft_calloc.c \
			ft_util/ft_int.c \
			ft_util/ft_itoa.c \
			ft_util/ft_itoa_unsigned.c \
			ft_util/ft_string.c

OBJS	= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar -rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
