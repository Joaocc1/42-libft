/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:29:09 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/06 16:52:45 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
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
