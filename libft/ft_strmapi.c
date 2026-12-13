/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 16:30:08 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/08 21:38:13 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int		i;
	char				*box;

	box = malloc((ft_strlen((char *)s) + 1) * sizeof(char));
	if (!box)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		box[i] = (*f)(i, s[i]);
		i++;
	}
	box[i] = '\0';
	return (box);
}

// char idk(unsigned int a,char b)
// {
// 	return (b + a);
// }

// int main(void)
// {
//     char *input = "Hello, World!";
//     char *result;

//     result = ft_strmapi(input, idk);

//     printf("%s\n", result);

//     free(result);
//     return 0;
// }