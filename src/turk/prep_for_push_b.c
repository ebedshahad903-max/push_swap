/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prep_for_push_b.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:05:25 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	prep_for_push_b(t_stack **b, t_stack *target)
{
	while (*b != target)
	{
		if (target->above_median)
			rb(b);
		else
			rrb(b);
	}
}
