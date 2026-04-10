/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:11:23 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_stack *stack)
{
	t_stack	*current;
	t_stack	*checker;
	int		rank;

	current = stack;
	while (current)
	{
		rank = 1;
		checker = stack;
		while (checker)
		{
			if (checker->value < current->value)
				rank++;
			checker = checker->next;
		}
		current->index = rank;
		current = current->next;
	}
}
