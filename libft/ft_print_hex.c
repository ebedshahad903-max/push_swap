/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:00:32 by sobied            #+#    #+#             */
/*   Updated: 2026/02/15 17:01:47 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_hex(unsigned int n, char format)
{
	int		count;
	char	*hex;

	count = 0;
	if (format == 'x')
	{
		hex = "0123456789abcdef";
	}
	else
	{
		hex = "0123456789ABCDEF";
	}
	if (n >= 16)
		count += put_hex(n / 16, format);
	count += print_char(hex[n % 16]);
	return (count);
}

int	print_hex(unsigned int n, char format)
{
	return (put_hex(n, format));
}
