CPP=g++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98

SRCS= main.cpp Harl.cpp

OBJS= $(SRCS:.cpp=.o)

NAME= harlFilter

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CPP) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
