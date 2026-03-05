
# OUTput Name
NAME	= $(SRC:.c=)

# Sorces
SRC	= first_word.c

# .o && .d
OBJS	= $(SRC:.c=.o)
DEPS	= $(SRC:.c=.d)

# Flags (-v es para ver enlazado)
RM = rm -f
CC = gcc
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $< -o $@
	mv $(NAME) ../ 

# Compila los .c en .o y genera un .d
%.o: %.c
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# Incluye los .d (files for dependencies)
-include $(DEPS)

clean:
	$(RM) $(OBJS)
	$(RM) $(DEPS)


fclean: clean
	$(RM) ../$(NAME)

re: fclean all

.PHONY: all clean fclean re
