/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 13:31:13 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/05 01:49:42 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t n)
{
	const unsigned char	*p1 = (const unsigned char *)ptr1;
	const unsigned char	*p2 = (const unsigned char *)ptr2;
	size_t				i;

	i = 0;
	while (i < n)
	{
		if (p1[i] != p2[i])
		{
			if (p1[i] > p2[i])
			{
				return (1);
			}
			else
			{
				return (-1);
			}
		}
		i++;
	}
	return (0);
}

// #include <stdio.h>

// int main() {
//     char a[] = "abc";
//     char b[] = "abd";

//     int result = ft_memcmp(a, b, 3);
//     if (result > 0) {
//         printf("a is greater than b\n");
//     } else if (result < 0) {
//         printf("b is greater than a\n");
//     } else {
//         printf("a is equal to b\n");
//     }
//     return 0;
// }
