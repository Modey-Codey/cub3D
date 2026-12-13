/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 09:03:47 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/09 01:40:39 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_arr;
	const unsigned char	*src_arr;
	size_t				i;

	if (dest == NULL && src == NULL)
		return (NULL);
	src_arr = (const unsigned char *)src;
	dest_arr = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		dest_arr[i] = src_arr[i];
		i++;
	}
	return (dest);
}

// #include <stdio.h>

// int main()
// {
//     char str1[] = "Hello, World";
//     char str2[6] = "";

//     ft_memcpy(str2, str1, sizeof(str1));

//     printf("str2 after memcpy:");
//     printf("%s", str2);

//     return 0;
// }