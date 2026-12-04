/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:08:50 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/04 18:38:40 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	len(int n)
{
	size_t	counter;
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

static void	ft_write_str(char *ptr, long n, size_t size)
{
	size_t	len;

	len = size;
	if (n == 0)
	{
		ptr[0] = '0';
		len = 1;
	}
	else
	{
		if (n < 0)
		{
			ptr[0] = '-';
			n = -n;
		}
		while (n > 0)
		{
			ptr[--len] = (n % 10) + '0';
			n = n / 10;
		}
	}
	ptr[size] = '\0';
}

char	*ft_itoa(int n)
{
	long	nb;
	size_t	strlen;
	char	*str;

	nb = n;
	strlen = len(n);
	str = malloc(strlen * sizeof(char) + 1);
	if (!str)
		return (NULL);
	ft_write_str(str, nb, strlen);
	return (str);
}

// <------------- test ------------>
// #include <stdio.h>
// int	main(void)
// {
// 	int		nb;
// 	int		nb_largest;
// 	int		nb_zero;
// 	char	*nb_str;
// 	char	*largest;
// 	char	*zero;
//
// 	nb = 42;
// 	nb_largest = -2147483648;
// 	nb_zero = 0;
//
// 	nb_str = ft_itoa(nb);
// 	printf("%s\n", nb_str);
//
// 	largest = ft_itoa(nb_largest);
// 	printf("%s\n", largest);
//
// 	zero = ft_itoa(nb_zero);
// 	printf("%s\n", zero);
//
// 	// FREE always
// 	free(nb_str);
// 	free(largest);
// 	free(zero);
// 	return (0);
// }
