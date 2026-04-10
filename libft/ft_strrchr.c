/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 15:56:46 by sobied            #+#    #+#             */
/*   Updated: 2025/11/29 17:33:39 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		counter;
	bool	found;
	int		i;

	counter = 0;
	found = false;
	i = 0;
	while (s[i] != '\0')
	{
		if ((unsigned char)s[i] == (unsigned char)c)
		{
			counter = i;
			found = true;
		}
		i++;
	}
	if ((unsigned char)s[i] == '\0' && (unsigned char)c == '\0')
		return ((char *)&s[i]);
	if (found == true)
		return ((char *)&s[counter]);
	else
		return (0);
}
