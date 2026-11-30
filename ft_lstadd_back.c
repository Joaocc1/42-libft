/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:27:29 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 19:57:43 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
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
// 	tmp = head;
// 	while (tmp)
// 	{
// 		printf("%zu\n", (size_t)tmp->content);
// 		tmp = tmp->next;
// 	}
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
