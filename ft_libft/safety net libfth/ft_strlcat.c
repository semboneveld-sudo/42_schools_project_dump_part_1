#include "libft.h"
#include <unistd.h>

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t i ;
    size_t j ;
    i = 0 ;
    j = 0 ;
    while(dst[i])
        i++;
    while(j <= (size-1))
    {
        (dst[(i+j)] = src[j]);
        j++;
    }
    dst[(i+j)] = '\0';
    return((i+j));
}

#include <stdio.h>

int main()
{
    char source[] = "test";
    char destination[] = "this is the destination, ";
    printf("%s\n", source);
    printf("%s\n", destination);
    printf("%lu\n", ft_strlcat(destination, source, 7));
    printf("%s\n", destination);
    return(0);
}