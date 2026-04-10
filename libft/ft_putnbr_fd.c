/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:06:22 by sobied            #+#    #+#             */
/*   Updated: 2025/11/29 16:50:43 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_print(int a, int fd)
{
	char	letter ;

	letter = a + '0';
	write (fd, &letter, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	char	min ;

	min = '-';
	if (n == -2147483648)
	{
		write (fd, &min, 1);
		ft_print(2, fd);
		n = 147483648;
	}
	if (n < 0)
	{
		write (fd, &min, 1);
		n = -n;
		ft_putnbr_fd(n, fd);
	}
	else if (n >= 0 && n <= 9)
	{
		ft_print(n, fd);
	}
	else
	{
		ft_putnbr_fd(n / 10, fd);
		ft_print(n % 10, fd);
	}
}
