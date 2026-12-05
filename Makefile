NAME      = push_swap

CC        = cc
CFLAGS    = -Wall -Wextra -Werror -g
LIBFT_DIR = libft
LIBFT     = $(LIBFT_DIR)/libft.a
INCLUDES  = -I . -I $(LIBFT_DIR)

SRC       = main.c \
            parce.c \
            parse_flags.c \
            stack_utils.c \
            ft_atoi_safe.c \
            ft_index.c \
            disorder.c \
            ops_base.c \
            ops_push.c \
            ops_rotate.c \
            ops_rev_rotate.c \
            ops_swap.c\
						sort_utils.c \
#            sort_small.c \
#            sort_simple.c \
#            sort_medium.c \
#            sort_complex.c \
#            sort_adaptive.c \
#            bench.c

OBJ       = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
