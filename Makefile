# Make builds a dependency tree starting from
#the first rule (all : $(NAME)):

NAME        = push_swap.a
# Compiler
CC          = cc
# Compiler flags
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs

# Source files
SRCS        = operations.c \
			validate_operations.c \
			ft_isdigit.c \
			ft_bzero.c \
			ft_split.c \
			input.c

# Object files
OFILES = $(SRCS:.c=.o)

# Set target
all: $(NAME)

# Create static library push_swap.a
$(NAME): $(OFILES)
	$(AR) $(NAME) $(OFILES)

# Compile .c files to .o files
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

# Clear all .o object files
clean:
	rm -f $(OFILES)

# Clean all .o
fclean: clean
	rm -f $(NAME)

# re compile all of the content
re: fclean $(NAME)

.PHONY:  all clean fclean re

