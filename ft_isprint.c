#include "libft.h"

int ft_isprint(int c)
{
    if (c >= ' ' && c <= '~') 
        return (1);
    return (0);
}

/*int main()
{
    int c = '\t';

    printf("%d\n", ft_isprint(c));
}*/