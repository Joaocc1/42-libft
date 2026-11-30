/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:28:36 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:58:19 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}

// static void	ft_delcontent(void *content)
// {
// 	printf("Content cleared: %zu\n", (size_t)content);
// }
//
// int	main(void)
// {
// 	t_list *head;
// 	t_list *node_one;
// 	t_list *node_two;
// 	t_list *node_three;
// 	size_t one;
// 	size_t two;
// 	size_t three;
// 	t_list *tmp;
//
// 	head = NULL;
// 	one = 1;
// 	two = 2;
// 	three = 3;
// 	node_one = ft_lstnew((void *)one);
// 	node_two = ft_lstnew((void *)two);
// 	node_three = ft_lstnew((void *)three);
// 	ft_lstadd_back(&head, node_one);
// 	ft_lstadd_back(&head, node_two);
// 	ft_lstadd_back(&head, node_three);
//
// 	printf("List before:\n");
// 	tmp = head;
// 	while (tmp)
// 	{
// 		printf("%zu\n", (size_t)tmp->content);
// 		tmp = tmp->next;
// 	}
//
// 	ft_lstclear(&head, ft_delcontent);
//
// 	printf("List after:\n");
// 	tmp = head;
// 	while (tmp)
// 	{
// 		printf("%zu\n", (size_t)tmp->content);
// 		if (tmp || tmp->next)
// 			tmp = tmp->next;
// 	}
//
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
