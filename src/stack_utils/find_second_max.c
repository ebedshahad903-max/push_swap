/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_second_max.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:11:23 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_second_max(t_stack *stack)
{
	t_stack	*max;
	t_stack	*second;
	t_stack	*cur;

	max = find_max(stack);
	second = NULL;
	cur = stack;
	while (cur)
	{
		if (cur->index != max->index)
			if (!second || cur->index > second->index)
				second = cur;
		cur = cur->next;
	}
	return (second);
}
