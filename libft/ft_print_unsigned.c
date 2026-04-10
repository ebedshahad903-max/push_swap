/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:01:40 by sobied            #+#    #+#             */
/*   Updated: 2026/02/15 17:02:13 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += put_unsigned(n / 10);
	count += print_char((n % 10) + '0');
	return (count);
}

int	print_unsigned(unsigned int n)
{
	return (put_unsigned(n));
}
