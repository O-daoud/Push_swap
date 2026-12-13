NAME		= push_swap.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs
RM = rm -f
LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= main.c disorder.c free.c parsing.c parsing_utils.c \
			  push.c reverse_rotate.c rotate.c stack_utils.c swap.c simple_sort.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR) -f MakeFile

$(NAME): $(OBJS) $(LIBFT)
	cp $(LIBFT) $(NAME)
	$(AR) $(ARFLAGS) $(NAME) $(OBJS)


%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) -f MakeFile clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) -f MakeFile fclean

re: fclean all

.PHONY: all clean fclean re
