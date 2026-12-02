#include "libft.h"
int ft_toupper(int c)
{
    if (c >= 'a' && c <= 'z')
        c -= 32;
    return(c);
}
/*int main()
{
    int c = 'l';
    printf("%c\n", ft_toupper(c)); // %c significa para procurar o simpbulo || %d numero bruto
}*/