/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:28:29 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:56:25 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int	main(void)
// {
// 	t_list *head;
// 	t_list *node_one;
// 	t_list *node_two;
// 	size_t one;
// 	size_t two;
// 	t_list *tmp;
//
// 	head = NULL;
// 	one = 1;
// 	two = 2;
// 	node_one = ft_lstnew((void *)one);
// 	node_two = ft_lstnew((void *)two);
// 	ft_lstadd_front(&head, node_two);
// 	ft_lstadd_front(&head, node_one);
// 	tmp = head;
// 	while (tmp)
// 	{
// 		printf("%zu\n", (size_t)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	return (0);
// }
