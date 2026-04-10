/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 12:56:22 by sobied            #+#    #+#             */
/*   Updated: 2025/11/25 18:46:53 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	list_size;

	if (lst == NULL)
		list_size = 0;
	else
	{
		list_size = 1;
		while (lst -> next != NULL)
		{
			list_size++;
			lst = lst->next;
		}
	}
	return (list_size);
}
