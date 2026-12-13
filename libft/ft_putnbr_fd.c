/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pphuntph <pphuntph@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 16:44:54 by pphuntph          #+#    #+#             */
/*   Updated: 2025/09/11 15:50:20 by pphuntph         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	ft_putchar_fd((nb % 10) + '0', fd);
}

// int main()
// {
//     ft_putnbr_fd(-2147483648, 1);
//     ft_putchar_fd('\n', 1);
//     ft_putnbr_fd(-5, 1);
//     ft_putchar_fd('\n', 1);
// 	ft_putnbr_fd(5, 1);
//     ft_putchar_fd('\n', 1);
//     ft_putnbr_fd(12345, 1);
//     ft_putchar_fd('\n', 1);
//     return (0);
// }