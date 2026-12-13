/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 09:42:48 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/10 02:25:53 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*c_src;
	unsigned char	*c_dst;
	size_t			i;

	if (!dst && !src)
		return (NULL);
	c_src = (unsigned char *) src;
	c_dst = (unsigned char *) dst;
	i = 0;
	if (c_dst > c_src)
		while (len-- > 0)
			c_dst[len] = c_src[len];
	else
	{
		while (i++ < len)
			*c_dst++ = *c_src++;
	}
	return (dst);
}

// #include <stdio.h>
// #include <string.h>

// int main () {
//    char dest_str[] = "oldstring";
//    char	src[] = "lorem ipsum dolor sit amet";
//    char	*dest;

// 	dest = src + 1;
//    const char src_str[]  = "newstring";
//    printf("Before memmove dest = %s, src = %s\n", dest_str, src_str);
//    printf("%s\n",(char *)ft_memmove(src, dest, 8));
//    printf("After memmove dest = %s, src = %s\n", dest_str, src_str);
//    return(0);
// }