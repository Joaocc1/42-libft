/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:53 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 18:09:12 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*ptr_s1;
	const unsigned char	*ptr_s2;
	int					result;

	i = 0;
	ptr_s1 = s1;
	ptr_s2 = s2;
	result = 0;
	while (i < n && result == 0)
	{
		result = ptr_s1[i] - ptr_s2[i];
		i++;
	}
	return (result);
}

// </--------------- Test -------------/>

// #include <stdio.h>
// #include <string.h>
// int	main(void)
// {
// 	char	*str1 = "Hello world";
// 	char	*str2 = "Hello Goodbye";

// 	printf("%d\n", ft_memcmp(str1, str2, 10));
// 	printf("%d\n", memcmp(str1, str2, 10));
// 	printf("%d\n", str1[6] - str2[6]);

// 	return (0);
// }