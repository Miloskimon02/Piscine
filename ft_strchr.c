#include "libft.h"

 char *ft_strchr(const char *s, int c)
 {
    while(*s)
    {
		if(*s == (char)c)
			return((char *)s);
		s++;
    }
	if((char)c == '\0')
		return((char *)s);
    return(NULL);
}

int main()
{
	const char s[] = "Lucas vive";
	printf("%s\n", ft_strchr(s,'\0'));
}