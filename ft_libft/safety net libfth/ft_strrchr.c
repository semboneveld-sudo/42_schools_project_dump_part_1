#include "libft.h"
char *ft_strrchr(const char *s, int c)
{
    unsigned int i ;
    unsigned int saved;
    i = 0;
    saved = 0;
    if(s == NULL)
        return(NULL);
    while(s[i])
        {
        if(s[i] == c)
            saved = i;
        i++;
        }
    return(((char *)s+saved));

}

int main()
{
    char str[] = "this is a string";
    char find = 's';
    printf("%s\n\n", str);
    printf("%s",ft_strrchr(str, find));

    return(0);

}