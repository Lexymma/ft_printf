
NAME = 	libftprintf.a

LIBFT = ../libft/libft.a
LIBFTDIR = ../libft


PRINTF_SRCS = ft_printf.c ft_print_ptr.c ft_print_unsigned.c ft_printf_func.c \
				ft_print_hex.c

OBJS = $(PRINTF_SRCS:.c=.o)
CC = cc
LIBC = ar rcs
RM = rm -rf
CFLAGS = -Wall -Wextra -Werror
CP = cp 

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
					$(CP) $(LIBFT) $(NAME)
					$(LIBC) $(NAME) $(OBJS)

$(LIBFT): $(LIBFTDIR)
					@$(MAKE) -C $(LIBFTDIR)

%.c%.o: $(PRINTF_SRCS)
				$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(MAKE) clean -C $(LIBFTDIR)
	@$(RM) $(OBJS)

fclean: clean
	@$(MAKE) fclean -C $(LIBFTDIR)
	@$(RM) $(OBJS)
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re