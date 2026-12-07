/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:55:57 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/07 12:44:19 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	void	*ptr;

	if (n == 0 || size == 0)
		return (malloc(1));
	// correct overflow here
	if ((n * size) / n != size)
		return (NULL);
	ptr = malloc(n * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, n * size);
	return (ptr);
}

// <---------- test -------------->
// #include <stdio.h>
// int	main(void)
// {
// 	int	*using_calloc;
// 	int	*using_ft_calloc;
//
// 	using_calloc = calloc(5, 2147483647);
// 	using_ft_calloc = ft_calloc(5, 2147483647);
//
// 	printf("Using calloc: ");
// 	for (int i = 0; i < 5; i++)
// 	{
// 		printf("%d ", using_calloc[i]);
// 	}
// 	printf("\n");
//
// 	printf("Using ft_calloc: ");
// 	for (int i = 0; i < 5; i++)
// 	{
// 		printf("%d ", using_ft_calloc[i]);
// 	}
// 	printf("\n");
//
// 	// ALWAYS FREE dynamically allocated memory
// 	free(using_calloc);
// 	free(using_ft_calloc);
// 	return (0);
// }
