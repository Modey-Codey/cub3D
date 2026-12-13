/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 13:32:31 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/11 16:11:30 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t		src_len;
	size_t		dst_len;

	if (dstsize == 0)
		return (0);
	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	if (dst_len >= dstsize)
		dst_len = dstsize;
	if (dst_len == dstsize)
		return (dstsize + src_len);
	if (src_len < dstsize - dst_len)
		ft_memcpy(dst + dst_len, src, src_len + 1);
	else
	{
		ft_memcpy(dst + dst_len, src, dstsize - dst_len - 1);
		dst[dstsize - 1] = '\0';
	}
	return (dst_len + src_len);
}

// #include <stdio.h>
// #include <string.h> 

// int main(void) {
//     char destination[50] = "Hello, ";
//     const char *source = "world!";
//     size_t total_length;

//     total_length = ft_strlcat(destination, source, sizeof(destination));

//     printf("Concatenated string: %s\n", destination);
//     printf("Total length attempted: %zu\n", total_length);

//     if (total_length >= sizeof(destination)) {
//         printf("String was truncated.\n");
//     } else {
//         printf("String was fully copied.\n");
//     }

//     return 0;
// }