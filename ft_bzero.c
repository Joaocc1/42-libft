/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:33:03 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/07 17:22:55 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = s;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

// <----------------- test ------------------->
// #include <stdio.h>
// #include <strings.h>
// int	main(void)
// {
// 	size_t	i;
// 	char	numbers[5] = "Hello";

// 	i = 0;
// 	ft_bzero(numbers, sizeof(numbers));
// 	while (i < sizeof(numbers) / sizeof(numbers[0]))
// 	{
// 		printf("%d", numbers[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	return (0);
// }
