/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 22:06:40 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:16:45 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdbool.h>
# include <limits.h>
# include "libft.h"

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				cost;
	bool			above_median;
	bool			cheapest;
	struct s_stack	*target_node;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

t_stack	*parse(char **argv);
void	error_exit(t_stack **a, t_stack **b);
void	append_node(t_stack **stack, int value);
int		is_valid_number(char *str);
void	check_duplicates(t_stack *a, t_stack **pa, t_stack **pb);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);
t_stack	*find_min(t_stack *stack);
t_stack	*find_max(t_stack *stack);
t_stack	*find_second_max(t_stack *stack);
void	index_stack(t_stack *stack);
void	free_stack(t_stack **stack);
void	push(t_stack **dst, t_stack **src);
void	rotate(t_stack **stack);
void	reverse_rotate(t_stack **stack);
void	swap(t_stack **stack);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);
void	set_current_position(t_stack *stack);
void	set_target_a(t_stack *a, t_stack *b);
void	set_target_b(t_stack *b, t_stack *a);
void	set_cost_a(t_stack *a, t_stack *b);
void	find_cheapest(t_stack *stack);
void	turk_sort(t_stack **a, t_stack **b);
void	sort_main_loop(t_stack **a, t_stack **b, int len_a);
void	push_back_to_a(t_stack **a, t_stack **b);
t_stack	*get_cheapest(t_stack *stack);
void	rotate_both(t_stack **a, t_stack **b, t_stack *cheapest);
void	rev_rotate_both(t_stack **a, t_stack **b, t_stack *cheapest);
void	prep_for_push_a(t_stack **a, t_stack *target);
void	prep_for_push_b(t_stack **b, t_stack *target);
void	move_a_to_b(t_stack **a, t_stack **b);
void	sort_three(t_stack **a);
void	sort_five(t_stack **a, t_stack **b);
void	min_on_top(t_stack **a);

#endif