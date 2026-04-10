/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 14:29:16 by sobied            #+#    #+#             */
/*   Updated: 2025/11/14 16:00:35 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t	i;
	size_t	total;
	void	*block;

	if (size != 0 && count > SIZE_MAX / size)
		return (NULL);
	total = count * size;
	if (total > SIZE_MAX)
		return (NULL);
	block = malloc(total);
	if (block == NULL)
		return (NULL);
	i = 0;
	while (i < total)
	{
		((unsigned char *)block)[i] = 0;
		i++;
	}
	return (block);
}
