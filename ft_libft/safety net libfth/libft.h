#ifndef libft_h
#define libft_h
#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int ft_isalpha(int c);
int ft_isdigit(int c);
int ft_isalum(int c);
int ft_isasci(int c);
int ft_isprint(int c);
int ft_toupper(int c);
size_t strlen(const char *s);
size_t ft_strlcpy(char *dst, const char *src, size_t size);
#endif 