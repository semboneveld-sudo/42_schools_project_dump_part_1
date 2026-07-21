#include "libft.h"
char *ft_strchr(const char *s, int c)
{
    unsigned int i ;
    i = 0;
    if(s == NULL)
        return(NULL);
    while(s[i] && s[i] != c)
        i++;
    return(((char *)s+i));

}

int main()
{
    char str[] = "this is a string";
    char find = 's';
    printf("%s\n\n", str);
    printf("%s",ft_strchr(str, find));

    return(0);

}