/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   append_node.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:11:12 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	append_node(t_stack **stack, int value)
{
	t_stack	*new;
	t_stack	*tail;

	new = malloc(sizeof(t_stack));
	if (!new)
		error_exit(stack, NULL);
	new->value = value;
	new->next = NULL;
	new->prev = NULL;
	new->index = 0;
	new->pos = 0;
	new->cheapest = 0;
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	tail = *stack;
	while (tail->next)
		tail = tail->next;
	tail->next = new;
	new->prev = tail;
}
