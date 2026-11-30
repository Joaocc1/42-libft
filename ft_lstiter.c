/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:28:48 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:58:39 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// static void	ft_printcontent(void *content)
// {
// 	printf("%zu\n", (size_t)content);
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
// 	ft_lstiter(head, ft_printcontent);
//
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
