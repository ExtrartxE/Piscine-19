NAME = rush-02

SRCS = main.c basic.c check_error.c read_dict.c

OBJS	= ${SRCS:.c=.o}

CC+FLAGS		= gcc -Werror -Wall -Wextra -o

RM		= rm -f

${NAME}:	${OBJS}
			${CC+FLAGS}  ${NAME}  ${OBJS}

all:		${NAME}

clean:
			${RM} ${OBJS}

fclean:		clean
			${RM} ${NAME}

re:			fclean all