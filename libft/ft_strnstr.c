/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 19:04:44 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/11 16:11:24 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (little[0] == 0 || len == 0)
		return ((char *) big);
	while (big[i] && i < len)
	{
		while (big[i + j] == little[j] && big[i + j] && i + j < len)
		{
			j++;
			if (little[j] == 0)
				return ((char *) big + i);
		}
		i++;
		j = 0;
	}
	return (0);
}

// #include <stdio.h>
// int main()
// {
// 	const char *text = "Hello World";
// 	const char *sub = "Wor";
// 	char *result = ft_strnstr(text, sub, 11);
// 	if (result)
// 	{
// 		printf("Found: %s\n", result);
// 	} else {
// 		printf("Not Found: \n");
// 		return (0);
// 	}
// }