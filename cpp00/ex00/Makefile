# Colors
RESET				= "\033[0m"
BLACK    		= "\033[30m"    # Black
RED      		= "\033[31m"    # Red
GREEN    		= "\033[32m"    # Green
YELLOW   		= "\033[33m"    # Yellow
BLUE     		= "\033[34m"    # Blue
MAGENTA  		= "\033[35m"    # Magenta
CYAN     		= "\033[36m"    # Cyan
WHITE    		= "\033[37m"    # White

# Compiler
NAME			= megaphone
CC				= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98

# Includes
INCLUDES_DIR		= includes
INCLUDES_FLAGS	= -I$(INCLUDES_DIR)
INCLUDES				= $(wildcard $(INCLUDES_DIR)/*.h)

# Sources
SRCS_FILES	= megaphone.cpp

# Objects
OBJS_DIR	= objs/
OBJS			= $(addprefix $(OBJS_DIR), $(SRCS_FILES:.cpp=.o))

all: $(OBJS_DIR) ${NAME}

$(OBJS_DIR)%.o:	%.cpp $(INCLUDES) | $(OBJS_DIR)
	@${CC} $(CFLAGS) $(INCLUDES_FLAGS) -c $< -o $@

$(OBJS_DIR):
	@mkdir -p $(OBJS_DIR) \
		$(addprefix $(OBJS_DIR), $(dir $(SRCS_FILES)))

$(NAME): $(OBJS)
	@echo "compiling $(NAME)..."
	@${CC} ${CFLAGS} ${OBJS} -o ${NAME}
	@echo $(GREEN)"$(NAME) compiled" $(RESET)

clean:
	@echo "deleting objects directory..."
	@rm -rf $(OBJS_DIR)
	@echo $(GREEN) "objects deleted" $(RESET)

fclean: clean
	@echo "begining full clean..."
	@echo " deleting $(NAME)..."
	@rm -f $(NAME)
	@echo $(GREEN) " $(NAME) deleted" $(RESET)
	@echo $(GREEN) "full clean done" $(RESET)

re:	fclean all
