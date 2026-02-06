NAMEC = client
NAMES = server
CC = cc
CFLAGS = -Wall -g -Werror -Wextra
SRCC = client.c libft/ft_bzero.c libft/libftprintf/ft_printf.c \
	libft/libftprintf/handle.c libft/libftprintf/handle_handle.c \
	libft/libftprintf/util.c libft/libftprintf/utils.c \
	libft/ft_atoi.c libft/ft_isdigit.c libft/ft_ctob.c utils.c
SRCS = server.c libft/ft_bzero.c libft/libftprintf/ft_printf.c \
	libft/libftprintf/handle.c libft/libftprintf/handle_handle.c \
	libft/libftprintf/util.c libft/libftprintf/utils.c \
	libft/ft_atoi.c libft/ft_isdigit.c libft/ft_ctob.c utils.c
OBJC = $(SRCC:.c=.o)
OBJS = $(SRCS:.c=.o)
RM = rm -rf
%.o: %.c 
	$(CC) $(CFLAGS) -c $< -o $@
all: $(NAMEC) $(NAMES)
$(NAMEC): $(OBJC)
	$(CC) $(CFLAGS) $(OBJC) -o $(NAMEC)
$(NAMES): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAMES)
clean:
	$(RM) $(OBJC) $(OBJS)
fclean: clean
	$(RM) $(NAMEC) $(NAMES)
re: fclean all
.PHONY: all clean fclean re
