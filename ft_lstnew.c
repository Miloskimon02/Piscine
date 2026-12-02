#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if(!node)
        return(NULL);
    node->content = content;
    node->next = NULL;
    return(node);
}
/*
int main(void)
{
    char *number = "a";
    t_list *node;

    node = ft_lstnew(&number);

    if (!node)
        return (1);

    printf("Content: %s\n", *(char **)node->content); //fazer um cast para int * e depois desreferenciar com * para obter o valor 42.
    printf("Next: %p\n", node->next);

    free(node);
    return (0);
} */
