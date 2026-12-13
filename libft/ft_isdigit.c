/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:18:15 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/08 22:13:50 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
	{
		return (c);
	}
	return (0);
}

// int main()
// {
//     int c = 8;
//     if (ft_isdigit(c) == 1) {
//       printf("%d is a digit", c);
//     } else {
//       printf("%d is not a digit", c);
//     }
// }   