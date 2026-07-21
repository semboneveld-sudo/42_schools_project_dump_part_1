#include <string.h>
#include "libft.h"

size_t strlen(const char *s)
{
    size_t i ; 
    i = 0;
    while(s && s[i] != '\0')
    {
        i++;
    }
    return(i);
}

#include <stdio.h>
int main(void)
{
    char str[] = "this is a string";
    printf("%zu", strlen(str));
    return(0);
}