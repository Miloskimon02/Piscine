#include "libft.h"

void ft_putendl_fd(char *s, int fd)
{
    if(!s)
        return;
    ft_putstr_fd(s, fd);
    write(fd, "\n", 1);
}
/*int main()
{
    char *s = "lucas Miloski de Oliveira";
    ft_putendl_fd(s, 1);
}*/