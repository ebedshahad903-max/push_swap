/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 00:03:05 by sobied            #+#    #+#             */
/*   Updated: 2026/04/07 23:11:34 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_args(char **args)
{
	int	i;

	if (!args)
		return ;
	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

// int	main(int argc, char **argv)
// {
// 	t_stack	*a;
// 	t_stack	*b;
// 	char	**args;
// 	bool	is_split;

// 	if (argc < 2)
// 		return (0);
// 	is_split = false;
// 	if (argc == 2)
// 	{
// 		args = ft_split(argv[1], ' ');
// 		if (!args || !args[0])
// 		{
// 			free_args(args);
// 			write(2, "Error\n", 6);
// 			return (1);
// 		}
// 		is_split = true;
// 	}
// 	else
// 		args = argv + 1;
// 	a = parse(args);
// 	if (is_split)
// 		free_args(args);
// 	if (!a)
// 	{
// 		write(2, "Error\n", 6);
// 		return (1);
// 	}
// 	b = NULL;
// 	index_stack(a);
// 	if (is_sorted(a))
// 	{
// 		free_stack(&a);
// 		return (0);
// 	}
// 	if (stack_size(a) == 2)
// 		sa(&a);
// 	else if (stack_size(a) == 3)
// 		sort_three(&a);
// 	else if (stack_size(a) <= 5)
// 		sort_five(&a, &b);
// 	else
// 		turk_sort(&a, &b);
// 	free_stack(&a);
// 	free_stack(&b);
// 	return (0);
// }
static void	sort_stack(t_stack **a, t_stack **b)
{
	int	size;

	size = stack_size(*a);
	if (is_sorted(*a))
		return ;
	if (size == 2)
		sa(a);
	else if (size == 3)
		sort_three(a);
	else if (size <= 5)
		sort_five(a, b);
	else
		turk_sort(a, b);
}

static char	**handle_args(int argc, char **argv, bool *is_split)
{
	char	**args;

	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		if (!args || !args[0])
		{
			free_args(args);
			write(2, "Error\n", 6);
			exit(1);
		}
		*is_split = true;
		return (args);
	}
	*is_split = false;
	return (argv + 1);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	**args;
	bool	is_split;

	if (argc < 2)
		return (0);
	args = handle_args(argc, argv, &is_split);
	a = parse(args);
	if (is_split)
		free_args(args);
	if (!a)
		return (write(2, "Error\n", 6), 1);
	b = NULL;
	index_stack(a);
	sort_stack(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
