/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 21:56:34 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/05 01:50:42 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
	{
		(*f)(i, &s[i]);
		i++;
	}
}

// void idk(unsigned int a, char *b)
// {
// 	if (b)
// 		*b = *b - 32;
// }

// int main(void)
// {
//     char input[] = "hello";
//     ft_striteri(input, idk);

//     printf("%s\n", input);

//     return 0;
// }