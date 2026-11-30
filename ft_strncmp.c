/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:54:29 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:19:21 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	int		result;

	i = 0;
	result = 0;
	while (i < n && result == 0 && (s1[i] || s2[i]))
	{
		result = (unsigned char)s1[i] - (unsigned char)s2[i];
		i++;
	}
	return (result);
}

// <------------- testing ---------------->