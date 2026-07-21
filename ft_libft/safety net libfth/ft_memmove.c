#include "libft.h"

void *ft_memmove(void *dest, const void *src, size_t n)
{
    unsigned char *d;
    const unsigned char *s;
    size_t i;

    d = dest;
    s = src;
    i = 0;
    if (d == s || n == 0)
        return (dest);
    if ((d < s || d >= s + n)) 
    {
        while (i < n) 
        {
            d[i] = s[i];
            i++;
        }
    } 
    else 
    {
        i = n;
        while (i > 0 && i != 0) 
        {
            i--;
            d[i] = s[i];
        }
    }
    return (dest);
}



int main(void)
{
    char source[] = "123456789";
    printf("before memmove:    %s\n", source);

    ft_memmove(source, source+3, 3);
    printf("after memmove:     %s\n", source);

}