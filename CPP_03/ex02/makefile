NAME = Ex02
CXX = g++

CFLAGS = -Wall -Wextra -Werror -g3 -std=c++98
SRCS = $(C_FILES)
INC = -I includes
C_FILES = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp \

OBJS = $(SRCS:.cpp=.o)
all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CFLAGS) $(OBJS) $(INC) -o $(NAME)

clean: 
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re