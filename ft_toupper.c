/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:53:36 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/12 18:53:39 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	else
		return (c);
}

// <------------ Testing ---------------->
// int	main(void)
// {
// 	printf("%c\n", ft_toupper('a'));    // expect A
// 	printf("%c\n", ft_toupper('z'));    // expect Z
// 	printf("%c\n", ft_toupper('M'));    // expect M (already uppercase)
// 	printf("%c\n", ft_toupper('5'));    // expect 5
// 	printf("%c\n", ft_toupper('@'));    // expect @ (just before 'A')
// 	printf("%c\n", ft_toupper('{'));    // expect { (just after 'z')
// 	printf("%d\n", ft_toupper(-1));     // expect -1 (EOF untouched)
//
// 	return (0);
// }
