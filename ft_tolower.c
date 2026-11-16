/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jpires-c <jpires-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:53:48 by jpires-c          #+#    #+#             */
/*   Updated: 2026/11/16 17:32:39 by jpires-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

// <------------ Testing ---------------->
// int	main(void)
// {
// 	printf("%c\n", ft_tolower('A'));    // expect a
// 	printf("%c\n", ft_tolower('Z'));    // expect z
// 	printf("%c\n", ft_tolower('m'));    // expect m (already lowercase)
// 	printf("%c\n", ft_tolower('5'));    // expect 5
// 	printf("%c\n", ft_tolower('@'));    // expect @ (just before 'A')
// 	printf("%c\n", ft_tolower('['));    // expect [ (just after 'Z')
// 	printf("%d\n", ft_tolower(-1));     // expect -1 (EOF untouched)
// 	return (0);
// }