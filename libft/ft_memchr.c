/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:49:16 by sobied            #+#    #+#             */
/*   Updated: 2025/11/12 17:43:52 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*temp;

	i = 0;
	temp = (const unsigned char *)s;
	while (i < n)
	{
		if (temp[i] == (unsigned char) c)
			return ((void *)&temp[i]);
		i++;
	}
	return (NULL);
}
