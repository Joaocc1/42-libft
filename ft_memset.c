/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:39:42 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 16:34:54 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = s;
	while (i < n)
	{
		ptr[i] = c;
		i++;
	}
	return (s);
}

// int	main(void)
// {
// 	size_t	i;
// 	char	numbers[5];

// 	i = 0;
// 	ft_memset(numbers, 0xFF, sizeof(numbers));
// 	while (i < sizeof(numbers) / sizeof(numbers[0]))
// 	{
// 		printf("%08x ", numbers[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	return (0);
// }
