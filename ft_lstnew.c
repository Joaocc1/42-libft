#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*list;
	
	list = malloc(sizeof(t_list));
	if (!list)
		return (NULL);
	list->content = content;
	list->next = NULL;
	return (list);
}

// int	main(void)
// {
// 	t_list *newlst;
//
// 	newlst = ft_lstnew("Hello");
// 	printf("%s\n", (char *)newlst->content);
// 	if (newlst->next == NULL)
// 		printf("Next is a NULL\n");
// 	else
// 		printf("Next is NOT a NULL\n");
//
// 	// FREE memory!
// 	free(newlst);
// 	return (0);
// }
