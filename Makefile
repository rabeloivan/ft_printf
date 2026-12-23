NAME	= libftprintf.a

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I./includes/

HEADER	= includes/ft_printf.h

AR		= ar rcs
RM		= rm -f

SRCS	= src/ft_printf.c \
		  src/put_character.c \
		  src/put_string.c \
		  src/put_number.c \
		  src/put_unsigned.c \
		  src/put_hex.c \
		  src/put_pointer.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
