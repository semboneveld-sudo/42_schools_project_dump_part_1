#include "libft.h"
int ft_atoi(const char *nptr)
{
    int result;
    int sign;
    int signcount;

    sign = 1;
    result = 0;
    signcount = 0;
    while(*nptr != '\0')
    {
        while(*nptr <= ' ')
            *(nptr++);
        while(*nptr == '-' || *nptr == '+')
        {
            if(*nptr == '-')
                sign *= -1;
            signcount++;
            *(nptr++);
        }
        if(*nptr >= '0' && *nptr <= '9')
            result = result * 10 + (*nptr - '0'); 
        *(nptr++);
        if(signcount > 1 || (*(nptr) <= ' ' && *(nptr) > 0))
            return(0);
    }
    return(result * sign);
}

int main()
{
    char nbr[] = "-12345";
    printf("the real atoi:  %i\n\n", atoi(nbr));
    printf("my atoi:        %i\n", ft_atoi(nbr));
}