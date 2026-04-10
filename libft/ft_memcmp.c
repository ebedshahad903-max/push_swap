/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:02:23 by sobied            #+#    #+#             */
/*   Updated: 2025/11/12 11:10:10 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*block1 ;
	const unsigned char	*block2 ;
	size_t				i ;
	int					res ;

	block2 = (const unsigned char *)s2;
	block1 = (const unsigned char *) s1;
	i = 0;
	res = 0 ;
	while (i < n)
	{
		if (block1[i] > block2[i])
		{
			res = block1[i] - block2[i];
			return (res);
		}
		else if (block1[i] < block2[i])
		{
			res = block1[i] - block2[i];
			return (res);
		}
		i++;
	}
	return (0);
}
