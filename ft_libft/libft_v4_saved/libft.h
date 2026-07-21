/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 12:01:25 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 17:01:11 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

int		ft_atoi(const char *nptr);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);

int		ft_isalnum(int c);
int		ft_isalpha(int c);
int		ft_isascii(int c);
int		ft_isdigit(int c);
int		ft_isprint(int c);

char	*ft_itoa(int n);

void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);
void	*ft_memset(void *s, int c, size_t n);

void	ft_putendl_fd(char *s, int fd);
void	ft_putchar_fd(char c, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(char *s, int fd);

char	**ft_split(char const *s, char c);
char	*ft_strchr(const char *s, int c);
char	*ft_strdup(const char *s);
void	ft_striteri(char *s, void (*f)(unsigned int, char *));
char	*ft_strjoin(char const *s1, char const *s2);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
size_t	ft_strlen(const char *s);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strnstr(const char *big, const char *little, size_t len);
char	*ft_strrchr(const char *s, int c);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strtrim(char const *s1, char const *set);

int		ft_tolower(int c);
int		ft_toupper(int c);

#endif

/*  
====================  MAKEFILE EXPLANATION ====================

NAME = libft.a
    -> This defines a variable 'NAME' that stores the name of 
    the output library file.

CC = cc
    -> The compiler to use; here it's the default C compiler (cc).

RM = rm -f
    -> The command to remove files, using -f to avoid errors 
    if files don’t exist.

CFLAGS = -Wall -Wextra -Werror
    -> Compiler flags:
       -Wall   : enable all common warnings
       -Wextra : enable extra warnings
       -Werror : treat all warnings as errors

SRCS = ...
    -> A list of all the .c source files that make up the library.
       Each one will later be compiled into a corresponding .o (object) file.

OBJS = ${SRCS:.c=.o}
    -> Creates a list of object files by replacing ".c" with 
    ".o" in the SRCS list.
       This uses Makefile substitution syntax.

%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@
    -> This is a pattern rule:
       - It tells make how to build any .o file from its corresponding .c file.
       - $< is the source file (e.g., ft_strlen.c).
       - $@ is the target file (e.g., ft_strlen.o).
       - It compiles each .c into an object file (.o) with the given flags.

$(NAME): ${OBJS}
	ar rcs ${NAME} ${OBJS}
    -> This creates the static library (libft.a) from all the compiled .o files.
       - 'ar' combines object files into a library.
       - 'rcs' means:
           r = replace or add files to the archive,
           c = create the archive if it doesn’t exist,
           s = add an index (for faster linking).

all: $(NAME)
    -> Default rule. Running 'make' will build the library (libft.a).

clean:
	${RM} ${OBJS}
    -> Removes all compiled object files (.o) to clean the directory.

fclean: clean
	$(RM) $(NAME)
    -> Runs 'clean' first, then also removes the final library file (libft.a).

re: fclean all
    -> Rebuilds everything from scratch by cleaning and then recompiling.

.PHONY: all clean fclean re
    -> Marks these targets as "phony," meaning they are not real files.
       This ensures make always runs their commands even if a file named
       'all', 'clean', 'fclean', or 're' exists in the directory.

===============================================================
*/