/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:25 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:31:43 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;

	if (!lst)
		return (0);
	i = 1;
	while (lst->next)
	{
		lst = lst->next;
		i++;
	}
	return (i);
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
// 	printf("%d\n", ft_lstsize(head));
//
// 	// FREE memory
// 	free(node_one);
// 	free(node_two);
// 	free(node_three);
// 	return (0);
// }
