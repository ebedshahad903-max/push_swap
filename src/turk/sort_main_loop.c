/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_main_loop.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:07:14 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_main_loop(t_stack **a, t_stack **b, int len_a)
{
	while (len_a-- > 3 && !is_sorted(*a))
	{
		set_current_position(*a);
		set_current_position(*b);
		set_target_a(*a, *b);
		set_cost_a(*a, *b);
		find_cheapest(*a);
		move_a_to_b(a, b);
	}
}
