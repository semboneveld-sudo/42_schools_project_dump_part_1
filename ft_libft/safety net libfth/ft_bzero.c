
#include "libft.h"
#include <unistd.h>
#include <stdio.h>
void ft_bzero(void *s, size_t n)
{ 
    size_t i; 
    unsigned char *p;
    i = 0;
    p = s;
    while (i < n)
        *(p + (i++)) = '\0';
}

int main(void)
{
    char str[50] = "is this working";
    printf("\nBefore memset(): %s\n\n", str);

    ft_bzero(str, 3);
    printf("After memset(): %s\n\n", str);
    return 0;
}
