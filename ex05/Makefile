NAME = harl
SRC = main.cpp Harl.cpp
OBJ = $(SRC:%.cpp:%.o)
CC = c++
RM = rm -f

%.o: %.cpp
	$(CC) $(FLAGS) -c $^ -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) -c $^ -o $@

clean: 
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

