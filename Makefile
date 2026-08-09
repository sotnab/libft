## ----------------------------------------------------------------------
## Makefile
## ----------------------------------------------------------------------
## This Makefile builds libft, a static library that features a singly linked list
## and reimplements useful functions from libc and third-party libraries.
## ----------------------------------------------------------------------
## RULES:
## 		=> all - build project
##		=> re - rebuild project
##		=> clean - remove object files
##		=> fclean - remove object files and generated library
## RESULT:
##		=> static library - libft.a
## ----------------------------------------------------------------------

# ----------------------------------------------------------------------
# COLORS & STYLES (ANSI Escape Sequences)
# ----------------------------------------------------------------------

# Need to use 'printf' instead of 'echo' on some systems for cross-compatibility
ESC          := $(shell printf '\033')
RESET        := $(ESC)[0m
DIM          := $(ESC)[2m

# Foreground Colors
BLACK        := $(ESC)[30m
RED          := $(ESC)[31m
GREEN        := $(ESC)[32m
YELLOW       := $(ESC)[33m
BLUE         := $(ESC)[34m
MAGENTA      := $(ESC)[35m
CYAN         := $(ESC)[36m
WHITE        := $(ESC)[37m
# ----------------------------------------------------------------------
# PROJECT SETTINGS
# ----------------------------------------------------------------------

# Naming
NAME = libft.a

# Compiler configuration
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
MAKEFLAGS += --no-print-directory

# Source files
SRCS := ft_atoi.c \
		ft_isalnum.c \
		ft_isdigit.c \
		ft_isspace.c \
		ft_memcmp.c  \
		ft_memset.c \
		ft_strjoin.c \
		ft_strlen.c  \
		ft_strrchr.c \
		ft_toupper.c \
		ft_bzero.c \
		ft_isalpha.c \
		ft_isprint.c \
		ft_memcpy.c \
		ft_strchr.c \
		ft_strlcat.c \
		ft_strncmp.c \
		ft_substr.c \
		ft_calloc.c \
		ft_isascii.c \
		ft_memchr.c \
		ft_memmove.c \
		ft_strdup.c \
		ft_strlcpy.c \
		ft_strnstr.c \
		ft_tolower.c \
		ft_strtrim.c \
		ft_split.c \
		ft_itoa.c \
		ft_strmapi.c \
		ft_striteri.c \
		ft_putchar_fd.c \
		ft_putstr_fd.c \
		ft_putendl_fd.c \
		ft_putnbr_fd.c \
		ft_lstnew.c \
		ft_lstadd_front.c \
		ft_lstsize.c \
		ft_lstlast.c \
		ft_lstadd_back.c \
		ft_lstdelone.c \
		ft_lstclear.c \
		ft_lstiter.c \
		ft_lstmap.c \
		get_next_line.c \
		ft_printf/ft_printf.c \
		ft_printf/ft_printf_ascii.c \
		ft_printf/ft_printf_numbers.c \
		ft_printf/ft_printf_conversions.c \
		ft_printf/ft_printf_print.c \
		ft_printf/ft_printf_utils.c \
		ft_printf/ft_ultohex.c \
		ft_printf/ft_ltoa.c
OBJS = $(SRCS:.c=.o)

# ----------------------------------------------------------------------
# BUILD RULES
# ----------------------------------------------------------------------

# Default rule
all: $(NAME)

# Build project
$(NAME): $(OBJS)
	@echo "$(BLUE)[🔗 ARCHIVING]$(RESET) $(WHITE)Generating library: $(NAME)...$(RESET)"
	@ar rc $(NAME) $(OBJS)
	@ranlib $(NAME)
	@echo "$(GREEN)✨ Build Successful! [$(NAME) is ready]$(RESET)"

# Compile .c files
%.o: %.c
	@echo "  $(YELLOW)[🛠️ COMPILING]$(RESET) $(DIM)$<$(RESET) -> $(BOLD)$@$(RESET)"
	@$(CC) $(CFLAGS) -c -o $@ $<

# Remove object files
clean:
	@echo "$(MAGENTA)[🧹 CLEAN]$(RESET) Removing objects..."
	@rm -rf $(OBJS)
	@echo "$(GREEN)✨ Cleanup complete.$(RESET)"

# Remove object files and generated library
fclean:
	@echo "$(MAGENTA)[🧹 CLEAN]$(RESET) Removing compiled binaries and objects..."
	@rm -rf $(OBJS) $(NAME)
	@echo "$(GREEN)✨ Cleanup complete.$(RESET)"

# Rebuild whole project
re: fclean all

.PHONY: all clean fclean re
