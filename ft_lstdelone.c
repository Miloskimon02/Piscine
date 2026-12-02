#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if(!lst || !del)
        return;
    del(lst -> content);
    free(lst);
}
/* int	main(void)
{
	t_list	*no1;
	t_list	*no2;

	no1 = ft_lstnew(ft_strdup("lucas")); // estou usando strdup, por causa do malloc
	no2 = ft_lstnew(ft_strdup("Bonito"));
	if (!no1 || !no2)
		return (1);
	no1->next = no2;
	ft_lstdelone(no1, free);
	printf("no2 sobreviveu intacto: %s\n", (char *)no2->content);
	ft_lstdelone(no2, free);
	return (0);
} */