/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 14:45:05 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/05 01:51:37 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return (c + 32);
	}
	else
	{
		return (c);
	}
}

// int main() {
//    char str[] = "Hello World!";
//    for (int i = 0; str[i] != '\0'; i++) {
//       str[i] = ft_tolower(str[i]);
//    }
//    printf("Converted String: %s\n", str);

//    return (0);
// }