NAME        = jogo_bum

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -std=c99
CPPFLAGS    = -Iinclude

SRC_DIR     = src
OBJ_DIR     = obj
HEADER_DIR	= includes

SRCS        = $(SRC_DIR)/main.c \
              $(SRC_DIR)/roda.c \
              $(SRC_DIR)/jogo.c

HEADERS		= $(HEADER_DIR)/jogo.h \
              $(HEADER_DIR)/roda.h

OBJS        = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(OBJS): $(HEADERS)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	mkdir -p $(OBJ_DIR)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re