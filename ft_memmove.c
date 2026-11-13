/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:56:48 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/12 18:47:58 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	unsigned char *ptr_dest;
	const unsigned char *ptr_src;
	unsigned char temp;

	i = 0;
	ptr_dest = dest;
	ptr_src = src;
	while (i < n)
	{
		temp[i] = ptr_src[i];
		i++;
	}
	i = 0;
	while (i < n)
	{
		ptr_dest[i] = temp[i];
		i++;
	}
	return (dest);
}
