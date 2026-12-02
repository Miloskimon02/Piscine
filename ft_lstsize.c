#include "libft.h"

unsigned int ft_lstsize(t_list *lst)
{
    unsigned int i;

    i = 0;
    while(lst != NULL)
    {
        i++;
        lst = lst->next;
    }
    return(i);
}
/*
int main()
{
    t_list *cabeca;
    t_list *no2;
    t_list *no3;

    cabeca = NULL;
    printf("tamnho da lista antes da func: %u\n", ft_lstsize(cabeca));
    no2 = ft_lstnew("lucas");
    no3 = ft_lstnew("Bonito");
    if(!no2 || !no3)
        return(1);
    ft_lstadd_front(&cabeca, no2);
    ft_lstadd_front(&cabeca, no3);
    printf("tamnho da lista depois da func: %u\n", ft_lstsize(cabeca));
    (%u pq é unsiged int)
} */