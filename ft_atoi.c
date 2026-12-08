/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:55:22 by jpires-c          #+#    #+#             */
/*   Updated: 2026/12/07 12:43:03 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	size_t	i;
	int		result;
	int		sign;

	i = 0;
	result = 0;
	sign = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	while (nptr[i] == '+' && (nptr[i + 1] >= '0' && nptr[i + 1] <= '9'))
		i++;
	while (nptr[i] == '-' && sign == 1)
	{
		sign = -1;
		i++;
	}
	while (nptr[i] && (nptr[i] >= '0' && nptr[i] <= '9'))
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}

// </----------- test ----------/>
//
// #include <stdlib.h>
// #include <stdio.h>
//
// int	main(void)
// {
// 	printf("1: %d\n", ft_atoi("1"));						// return 1
// 	printf("123: %d\n", ft_atoi("123"));					// return 123
// 	printf("-1: %d\n", ft_atoi("-1"));						// return -1
// 	printf("- 1: %d\n", ft_atoi("- 1"));					// return 0
// 	printf("--1: %d\n", ft_atoi("--1"));					// return 0
// 	printf("+-1: %d\n", ft_atoi("+-1"));					// return 0
// 	printf("-+1: %d\n", ft_atoi("-+1"));					// return 0
// 	printf("+1: %d\n", ft_atoi("+1"));						// return 1
// 	printf("++1: %d\n", ft_atoi("++1"));						// return 0
// 	printf("+ 1: %d\n", ft_atoi("+ 1"));					// return 0
// 	printf("+ -1: %d\n", ft_atoi("+ -1"));					// return 0
// 	printf("54fgd45fgdf: %d\n", ft_atoi("54fgd45fgdf"));	// return 54
// 	printf("fgd45fgdf: %d\n", ft_atoi("fgd45fgdf"));		// return 0
// 	printf("   42: %d\n", ft_atoi("   42"));				// return 42
// 	printf("42,99: %d\n", ft_atoi("42,99"));				// return 42
// 	printf("42.99: %d\n", ft_atoi("42.99"));				// return 42
// 	printf("0042: %d\n", ft_atoi("0042"));					// return 42
// 	printf("-2147483648: %d\n", ft_atoi("-2147483648"));	// -2147483648
// 	printf("-2147483648: %d\n", atoi("-2147483648"));		// -2147483648
// 	printf("-2147483649: %d\n", ft_atoi("-2147483649"));	// 2147483647
// 	printf("-2147483649: %d\n", atoi("-2147483649"));		// 2147483647
// 	printf("2147483647: %d\n", ft_atoi("2147483647"));		// 2147483647
// 	printf("2147483647: %d\n", atoi("2147483647"));			// 2147483647
// 	printf("2147483648: %d\n", ft_atoi("2147483648"));      // -2147483648
// 	printf("2147483648: %d\n", atoi("2147483648"));			// -2147483648
//
// 	return (0);
// }
