

NAME := libft.a

CFLAGS := -Wall -Wextra -Werror

SRC_DIR = srcs
INC_DIR = includes

SRC_FILES := ft_putchar.c ft_putstr.c ft_strlen.c ft_strcmp.c ft_swap.c

SRCS = $(SRC_FILES:%.c=$(SRC_DIR)/%.c)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS)
	ar -rcs -o $@ $^

$(OBJS): $(SRCS)
	cc $(CFLAGS) -I$(INC_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)
	
fclean: clean
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re