#include "libft.h"

static void print_number(long number, int fd)
{
    char c;

    if(number >= 10)
       print_number( number / 10, fd);
    c = (number % 10) + '0';
    write(fd, &c, 1);
}

void ft_putnbr_fd(int n, int fd)
{
    long number;

    number = n;
    if(number < 0)
    {
        write(fd, "-", 1);
        number = number * -1;
    }
    print_number(number, fd);
}
/*
int main()
{
   ft_putnbr_fd(-2147483648, 1); 
}
*/