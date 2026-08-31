# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: diespino <diespino@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/07 16:08:48 by diespino          #+#    #+#              #
#    Updated: 2026/08/31 18:48:49 by diespino         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= bags

MAIN	= main.cpp

SB_PATH = ../subject

SUBJ 	= $(SB_PATH)/array_bag.cpp\
#	  $(SB_PATH)/tree_bag.cpp

SRC	= searchable_array_bag.cpp\
#	  searchable_tree_bag.cpp\
#	  set.cpp

OBJS	= $(MAIN:.cpp=.o) $(SUBJ:.cpp=.o) $(SRC:.cpp=.o)
DEPS	= $(MAIN:.cpp=.d) $(SUBJ:.cpp=.d) $(SRC:.cpp=.d)

INC	= $(SB_PATH)/

CPP	= g++
CPPFLGS	= -Wall -Wextra -Werror -std=c++98
RM	= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CPP) $(CPPFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp Makefile
	$(CPP) $(CPPFLAGS) -I $(INC) -MMD -MP -c $< -o $@

-include $(DEPS)

clean:
	$(RM) $(OBJS)
	$(RM) $(DEPS)

fclena: clean
	$(RM) $(NAME)

re: flcean all

.PHONY: all clean fclean re
