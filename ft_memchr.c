/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:42 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/06 17:23:14 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*ptr;

	i = 0;
	ptr = s;
	while (i < n)
	{
		if ((unsigned char)c == ptr[i])
			return ((void *)&ptr[i]);
		i++;
	}
	return (NULL);
}

// <------- test ------------->

// #include <stdio.h>
// int	main(void)
// {
// 	// char	*str = "Hello world";
// 	char	*str = NULL;

// 	printf("%p\n", ft_memchr(str, 'l', 6));
// 	printf("%s\n", (char *)ft_memchr(str, 'l', 6));

// 	return (0);
// }
