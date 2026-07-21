#include "libft.h"
#include <unistd.h>
#include <stdio.h>
int ft_memcmp(const void *s1, const void *s2, size_t n)
{ 
    size_t i ;
    int result;
    
    unsigned char *mem1;
    unsigned char *mem2;
    mem1 = (unsigned char *)s1;
    mem2 = (unsigned char *)s2;
    result = 0;
    i = 0;

    while(*(mem1 + i) == *(mem2 + i) && i < n) 
        i++;
    result = *(mem1 + i)-*(mem2 + i);
    return(result);
}

int main(void)
{
    char str1[] = "testing a";
    char str2[] = "testing z";
    
    printf("\n: %s\n", str1);
    printf("\n: %s\n\n", str2);

    printf("%i\n\n", ft_memcmp(str1, str2, 10));
    return 0;
}