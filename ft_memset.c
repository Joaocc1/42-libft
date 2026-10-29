/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:39:42 by jpires-c          #+#    #+#             */
/*   Updated: 2026/10/29 17:28:12 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int x, size_t n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ptr[i] = x;
		i++;
	}
}

int	main(void)
{
	char	numbers[5];

	ft_memset(numbers, 0, 5);
	printf("%s", numbers);
	return (0);
}
