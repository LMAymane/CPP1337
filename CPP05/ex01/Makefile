NAME        = prog
CC          = c++
CFLAGS      = -Wall -Wextra -Werror -std=c++98
SRCS        = main.cpp Bureaucrat.cpp Form.cpp
INC			= Bureaucrat.hpp Form.hpp
OBJS        = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS) $(INC)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all