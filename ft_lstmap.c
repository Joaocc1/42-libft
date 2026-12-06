/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:05 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:59:35 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*map_head;
	t_list	*map_node;
	void	*tmp;

	map_head = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		tmp = f(lst->content);
		map_node = ft_lstnew(tmp);
		if (!map_node)
		{
			del(tmp);
			ft_lstclear(&map_head, del);
			return (NULL);
		}
		ft_lstadd_back(&map_head, map_node);
		lst = lst->next;
	}
	return (map_head);
}

// static void	*ft_double(void *content)
// {
// 	return ((void *)((size_t)content * 2));
// }

// static void	ft_delcontent(void *content)
// {
// 	printf("Content cleared: %zu\n", (size_t)content);
// }

// int	main(void)
// {
// 	t_list *head;
// 	t_list *node_one;
// 	t_list *node_two;
// 	t_list *node_three;
// 	t_list *newlst;
// 	t_list *tmp;
// 	size_t one;
// 	size_t two;
// 	size_t three;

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

// 	newlst = ft_lstmap(head, ft_double, ft_delcontent);

// 	// Print new list
// 	tmp = newlst;
// 	while (tmp)
// 	{
// 		printf("%zu\n", (size_t)tmp->content);
// 		tmp = tmp->next;
// 	}

// 	// FREE memory
// 	ft_lstclear(&newlst, ft_delcontent);
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
