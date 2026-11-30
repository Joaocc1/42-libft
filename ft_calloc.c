/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:55:57 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:20:26 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	char	*ptr;

	ptr = malloc(n * size);
	ft_bzero(ptr, n * size);
	if (!ptr)
		return (NULL);
	else
		return (ptr);
}

// <---------- test -------------->

// int	main(void)
// {
// 	int	*using_calloc;
// 	int	*using_ft_calloc;

// 	using_calloc = calloc(5, sizeof(int));
// 	using_ft_calloc = ft_calloc(5, sizeof(int));

// 	printf("Using calloc: ");
// 	for (int i = 0; i < 5; i++)
// 	{
// 		printf("%d ", using_calloc[i]);
// 	}
// 	printf("\n");

// 	printf("Using ft_calloc: ");
// 	for (int i = 0; i < 5; i++)
// 	{
// 		printf("%d ", using_ft_calloc[i]);
// 	}
// 	printf("\n");

// 	// ALWAYS FREE dynamically allocated memory
// 	free(using_calloc);
// 	free(using_ft_calloc);
// 	return (0);
// }
