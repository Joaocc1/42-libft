/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:08:50 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/30 17:11:56 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len(int n)
{
	int		counter;
	long	nb;

	counter = 1;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		counter++;
	}
	if ((nb >= 0 && nb <= 9))
		return (counter);
	while (nb / 10 != 0)
	{
		nb = nb / 10;
		counter++;
	}
	return (counter);
}

char	*ft_itoa(int n)
{
	int		strlen;
	long	nb;
	char	*str;

	strlen = len(n);
	nb = n;
	str = malloc(strlen * sizeof(char) + 1);
	if (!str)
		return (NULL);
	str[strlen] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		str[--strlen] = (nb % 10) + '0';
		nb = nb / 10;
	}
	return (str);
}

// <------------- test ------------>

// int	main(void)
// {
// 	int		nb;
// 	char	*alphabet;

// 	nb = -2147483648;
// 	// nb = -42;
// 	alphabet = ft_itoa(nb);
// 	printf("%s\n", alphabet);

// 	// FREE always
// 	free(alphabet);
// 	return (0);
// }
