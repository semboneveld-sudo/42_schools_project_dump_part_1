#include "libft.h"

void *ft_memchr(const void *s, int c, size_t n)
{
        size_t i ;
        unsigned char *ptr;
        ptr = (unsigned char *)s;
        i = 0;
    while((*(ptr + i) && *(ptr + i) != c) && i < n)
        i++;
    if(*(ptr + i) == '\0' || i == n)
        return(NULL);
    return(((void *)s+i));
 
}

int main()
{
    char str[] = "this is a string";
    char find = 's';
    
    printf("The string: %s\n\n", str);

    printf("The string using normal memchr: %s\n\n", memchr(str, find, 5));

    printf("The string using my ft_memchr: %s\n",ft_memchr(str, find, 5));

    return(0);

}