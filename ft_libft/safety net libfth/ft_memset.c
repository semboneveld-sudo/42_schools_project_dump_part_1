#include "libft.h"
#include <unistd.h>
#include <stdio.h>
void    *ft_memset(void *s, int c, size_t n)
{ 
    size_t i; 
    unsigned char *p;
    i = 0;
    p = (unsigned char *)s;
    while (i < n)
        *(p + (i++)) = (unsigned char)c;
    return (s);
}

int main(void)
{
    char str[] = "test";
    
    printf("\nbefore memset(): %s\n\n", str);

    ft_memset(str, 't', 5);
    printf("after memset(): %s\n\n", str);
    return 0;
}
