#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    int result;
    size_t i ;
    i = 0;
    while((s1[i] == s2[i])&& i < n) 
        i++;
    result = s1[i]-s2[i];
    return(result);
}

int main(void)
{
    char str1[] = "this is the first string";
    char str2[] = "this is the second string";

    printf("%d", ft_strncmp(str1, str2, 15));
}
