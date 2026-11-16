/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 16:33:04 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 17:29:39 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*ptr_dest;
	const unsigned char	*ptr_src;

	i = 0;
	ptr_dest = dest;
	ptr_src = src;
	while (i < n)
	{
		ptr_dest[i] = ptr_src[i];
		i++;
	}
	return (dest);
}

// int		main(void)
// {
// 	size_t	i;
// 	int		numbers[5];
// 	int		more_numbers[5] = {1, 2, 3, 7, 10};
// 	// char	more_letters[5] = {'a', 'b', 'c', 'd', 'e'};

// 	i = 0;
// 	ft_memcpy(numbers, more_numbers, sizeof(more_numbers));
// 	while (i < sizeof(more_numbers) / sizeof(more_numbers[0]))
// 	{
// 		printf("%d ", numbers[i]);
// 		i++;
// 	}
// 	printf("\n");

// 	return (0);
// }
