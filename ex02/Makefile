NAME = animals

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -Iinc

SRCS = main.cpp srcs/Animal.cpp srcs/Brain.cpp \
       srcs/Dog.cpp srcs/Cat.cpp \
       srcs/WrongAnimal.cpp srcs/WrongCat.cpp

OBJS = $(SRCS:.cpp=.o)

HEADERS = inc/Animal.hpp inc/Brain.hpp \
          inc/Dog.hpp inc/Cat.hpp \
          inc/WrongAnimal.hpp inc/WrongCat.hpp

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re