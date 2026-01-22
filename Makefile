NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = includes
LIBFT_DIR = libft
SRCS = $(SRC_DIR)/stack_utils.c $(SRC_DIR)/parse.c $(SRC_DIR)/operations.c \
	$(SRC_DIR)/sort_small.c $(SRC_DIR)/sort_radix.c $(SRC_DIR)/main.c \
	$(SRC_DIR)/error.c $(SRC_DIR)/indexing.c
OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
LIBFT = $(LIBFT_DIR)/libft.a
INCLUDES = -I$(INC_DIR) -I$(LIBFT_DIR)

all : $(NAME)

$(NAME) : $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(OBJ_DIR)/%.o : $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT) :
	@make -C $(LIBFT_DIR)

clean :
	@rm -rf $(OBJ_DIR)
	@make -C $(LIBFT_DIR) clean

fclean : clean
	@rm -f $(NAME)
	@make -C $(LIBFT_DIR) fclean

re : fclean all

.PHONY : all clean fclean re