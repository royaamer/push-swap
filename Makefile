NAME        = push_swap
SRC_DIR     = src
OBJ_DIR     = obj
INC_DIR     = src

GREEN       = \033[1;32m
YELLOW      = \033[1;33m
BLUE        = \033[1;34m
CYAN        = \033[1;36m
RED         = \033[1;31m
RESET       = \033[0m
TICK        = [✔]

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -I$(INC_DIR)
RM          = rm -rf

SRCS        = main.c ft_calloc.c ft_memset.c ft_parse_int.c \
              ft_split.c ft_strlen.c ft_substr.c ft_bzero.c \
              start_stack.c push.c rotate.c rrotate.c swap.c\
	      bench.c selection_sort.c number_preparation.c \
	      ft_strncmp.c parser.c ft_id.c common_functions.c \
	      medium_sort.c radix_sort.c

OBJS        = $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS)
	@echo "\n$(BLUE)➤ Linking all objects...$(RESET)"
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)$(TICK) $(NAME) compiled successfully!$(RESET)\n"

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	@printf "$(CYAN)Compiling: $(RESET)%-30s" "$<"
	@$(CC) $(CFLAGS) -c $< -o $@
	@printf "$(GREEN)[OK]$(RESET)\n"

clean:
	@$(RM) $(OBJ_DIR)
	@echo "$(YELLOW)🧹 Objects cleaned up.$(RESET)"

fclean: clean
	@$(RM) $(NAME)
	@echo "$(RED)🗑️  Executable $(NAME) removed.$(RESET)"

re: fclean all

.PHONY: all clean fclean re 
