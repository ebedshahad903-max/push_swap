/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:02:05 by sobied            #+#    #+#             */
/*   Updated: 2026/03/27 23:49:50 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_format
{
	int		minus;
	int		zero;
	int		width;
	int		dot;
	int		precision;
	int		hash;
	int		plus;
	int		space;
	char	specifier;
}			t_format;
int			ft_printf(const char *format, ...);

int			print_char(int c);
int			print_string(char *s);
int			print_number(int n);
int			print_unsigned(unsigned int n);
int			print_hex(unsigned int n, char format);
int			print_pointer(unsigned long ptr);
char		*ft_itoa(int n);

#endif
