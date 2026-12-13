/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 14:45:05 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/05 01:51:54 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		return (c - 32);
	}
	else
	{
		return (c);
	}
}

// int main() {
//    char str[] = "Hello World!";
//    for (int i = 0; str[i] != '\0'; i++) {
//       str[i] = toupper(str[i]);
//    }
//    printf("Converted String: %s\n", str);
//    return (0);
// }