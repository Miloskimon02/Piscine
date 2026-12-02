#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char       *d;
    const unsigned char *s;
    size_t               i;

    if(!dest && !src)
        return(dest);

    d = (unsigned char *) dest;
    s = (const unsigned char *) src;
    i = 0;
    while(i < n)
    {
        d[i] = s[i];
        i++;
    }
    return (dest);
}
/*
int main()
{
    char dest[20] = "oi";

    printf("%s\n", dest);
    ft_memcpy(dest, "lucas é bonito", 15);
    printf("%s\n", dest);
}*/