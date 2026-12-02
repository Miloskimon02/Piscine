#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
    size_t i;
    size_t j;
    size_t len;
    char *result;

    if(!s1 || !set)
        return(NULL);
    len = ft_strlen(s1);
    i = 0;
    j = len;
    while(s1[i] && ft_strchr(set, s1[i]))
        i++;
    while(j > i && ft_strchr(set, s1[j - 1]))
        j--;
    if(j - i == SIZE_MAX)
        return(NULL);
    result = malloc((j - i) + 1);
    if(!result)
        return(NULL);
    ft_strlcpy(result, s1 + i, (j - i) + 1);
    return(result);  
}
/*int main()
{
    const char *start = "/////";
    const char *achar = "/";
    char *result;

    result = ft_strtrim(start, NULL);

    printf("frase original: [%s]\n", start);
    printf("Àpos a função: [%s]\n", result);
    free(result);
}*/