#include "libft.h"
int ft_isaprint(int c)
{
    if(c >= 32 && c <= 126)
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
    char i = 'a';
    printf("%i", ft_isprint(i));
}