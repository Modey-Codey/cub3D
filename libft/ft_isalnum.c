/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 15:55:40 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/08 22:16:38 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
	{
		return (c);
	}
	return (0);
}

// int main()
// {
//     int c = 'a';
//     if (ft_isalnum(c) == 1) {
//         printf("true");
//     }
//     else {
//         printf("error");
//     }
// }
