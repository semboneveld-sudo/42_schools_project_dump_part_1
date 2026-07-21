#include "libft.h"


int ft_tolower(int c)
{
    if(c >= 'A' && c <= 'Z')
        c = c + 32;
    return(c);
}



int main()
{
    char p = 'a';

    printf("%c",ft_tolower(p));
    
}