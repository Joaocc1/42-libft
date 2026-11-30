/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:28:52 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:31:31 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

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
// 	ft_lstadd_front(&head, node_three);
// 	ft_lstadd_front(&head, node_two);
// 	ft_lstadd_front(&head, node_one);
//
// 	printf("%zu\n", (size_t)ft_lstlast(head)->content);
//
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
