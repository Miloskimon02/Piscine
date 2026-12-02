#include "libft.h"

int ft_atoi(const char *str)
{
    size_t i;
    int sign;
    size_t result;

    i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	} 
	return (result * sign);
}
/*int main()
{
	printf("test 1: %d\n",ft_atoi("    \t\n-42abc"));
	printf("test 1: %d\n",ft_atoi("    -42"));
	printf("test 1: %d\n",ft_atoi("    -2147483648"));
}*/
