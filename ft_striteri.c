#include "libft.h"

void ft_striteri(char *s, void (*f)(unsigned int, char*))
{
    size_t i;

    if(!s || !f)
        return;
    i = 0;
    while(s[i])
    {
        f(i, &s[i]);
        i++;
    }
    return;
}
/*
void transformer(unsigned int i, char *c)
{
    (void)i;
    *c = ft_toupper(*c);
}

int main()
{
    char s[] = "lucas";
   

    printf("original:[%s]\n", s);
    ft_striteri(s, transformer);
    printf("alteração: [%s]\n", s);
}*/