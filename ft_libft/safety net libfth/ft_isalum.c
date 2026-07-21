#include "libft.h"
int ft_isalum(int c)
{
    if((c >= '0' && c <= '9') || (c >= 'a' && c <= 'z')
    || (c >= 'A' && c <= 'Z'))
    {
        return(1);
    }
    else{
        return(0);
    }

}

#include <stdio.h>
int main(void)
{
    char i = '0';
    printf("%i", ft_isalum(i));
}