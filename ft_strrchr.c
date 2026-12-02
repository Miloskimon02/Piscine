#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
    char	*last;

	last = NULL;
	while (*s)
	{
		if (*s == (char)c)
			last = (char *)s;
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (last);
}
/*int main()
{
	const char s[] = "lindo lucar linda, vivesse bem";
	printf("%s", ft_strrchr(s, 'i'));
}*/