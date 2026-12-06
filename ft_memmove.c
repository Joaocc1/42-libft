/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:56:48 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 17:34:48 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_ptr;
	const unsigned char	*src_ptr;
	size_t				i;

	dest_ptr = dest;
	src_ptr = src;
	if (dest_ptr < src_ptr)
	{
		i = 0;
		while (i < n)
		{
			dest_ptr[i] = src_ptr[i];
			i++;
		}
	}
	if (dest_ptr > src_ptr)
	{
		i = n;
		while (i > 0)
		{
			i--;
			dest_ptr[i] = src_ptr[i];
		}
	}
	return (dest);
}

// <---------------- test ------------------->
// #include <stdio.h>
// #include <string.h>
// int	main(void)
// {
// 	char	buf[] = "ABCDEF";
//
// 	ft_memmove(buf + 2, buf, 4);
// 	// ft_memmove(buf, buf, 6);
// 	// ft_memmove(buf, buf + 1, 0);
// 	printf("%s\n", buf);
// }
