/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 00:02:49 by sobied            #+#    #+#             */
/*   Updated: 2026/04/07 22:37:21 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_current_position(t_stack *stack)
{
	int	len;
	int	i;

	if (!stack)
		return ;
	len = stack_size(stack);
	i = 0;
	while (stack)
	{
		stack->pos = i;
		if (i <= len / 2)
			stack->above_median = true;
		else
			stack->above_median = false;
		i++;
		stack = stack->next;
	}
}

void	set_target_a(t_stack *a, t_stack *b)
{
	t_stack	*tmp_b;
	t_stack	*target;
	long	best;

	while (a)
	{
		best = LONG_MIN;
		target = NULL;
		tmp_b = b;
		while (tmp_b)
		{
			if (tmp_b->value < a->value && tmp_b->value > best)
			{
				best = tmp_b->value;
				target = tmp_b;
			}
			tmp_b = tmp_b->next;
		}
		if (target == NULL)
			a->target_node = find_max(b);
		else
			a->target_node = target;
		a = a->next;
	}
}

void	set_cost_a(t_stack *a, t_stack *b)
{
	int	size_a;
	int	size_b;

	size_a = stack_size(a);
	size_b = stack_size(b);
	while (a)
	{
		if (a->above_median)
			a->cost = a->pos;
		else
			a->cost = size_a - a->pos;
		if (a->target_node->above_median)
			a->cost += a->target_node->pos;
		else
			a->cost += (size_b - a->target_node->pos);
		a = a->next;
	}
}

void	set_target_b(t_stack *b, t_stack *a)
{
	t_stack	*tmp_a;
	t_stack	*target;
	long	best;

	while (b)
	{
		best = LONG_MAX;
		target = NULL;
		tmp_a = a;
		while (tmp_a)
		{
			if (tmp_a->value > b->value && tmp_a->value < best)
			{
				best = tmp_a->value;
				target = tmp_a;
			}
			tmp_a = tmp_a->next;
		}
		if (target == NULL)
			b->target_node = find_min(a);
		else
			b->target_node = target;
		b = b->next;
	}
}

void	find_cheapest(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*cheapest;
	int		min_cost;

	tmp = a;
	while (tmp)
	{
		tmp->cheapest = false;
		tmp = tmp->next;
	}
	tmp = a;
	min_cost = INT_MAX;
	cheapest = NULL;
	while (tmp)
	{
		if (tmp->cost < min_cost)
		{
			min_cost = tmp->cost;
			cheapest = tmp;
		}
		tmp = tmp->next;
	}
	if (cheapest)
		cheapest->cheapest = true;
}
