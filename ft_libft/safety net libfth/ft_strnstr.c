#include "libft.h"

char *ft_strnstr(const char *big, const char *little, size_t len)
{   
    size_t i , j;

    i = 0; 
    j = 0;
    if(little[0] == '\0')
        return((char *)big);
    while(little[j] != '\0' && big[i] != '\0' && (i+j) < len)
    {
        j = 0;
        while(big[i + j] == little[j] && (i+j) < len)
            j++;
        i++;
    }
    if(little[j] == '\0')
        return((char *)big + i - 1);
    return(NULL);
}

int main()
{
    char bigger[] = "this is the bigger string then the smaller one";
    char smaller[] = "";
    char *res = ft_strnstr(bigger, smaller, 40);
    if (res)
    printf("%s\n", res);
    else
    printf("Not found\n");
}