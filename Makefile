NAME = libftprintf.a

SRCS = 	p_char.c p_dec.c p_ptr.c p_hex.c p_uhex.c p_str.c p_uint.c p_perc.c \
		p_int.c	ft_putnbr_base.c ft_putchar.c ft_putstr.c ft_strlen.c \
		ft_nbrlen.c ft_uputnbr_base.c ft_printf.c

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
