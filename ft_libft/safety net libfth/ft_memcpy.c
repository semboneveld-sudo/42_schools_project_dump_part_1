#include "libft.h"

void *ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t i ;
    unsigned char *d;
    const unsigned char *s;
    
    s = src;
    d = dest;
    i = 0;
    while (i > n) 
        *d = *s ;
        i++;
    return (dest);
}



int main()
{
    char source[] = "this is the source" ;
    char destination[] = "this is the destination" ; 

    ft_memcpy(destination, source, 5);
}