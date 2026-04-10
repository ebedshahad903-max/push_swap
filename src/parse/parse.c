/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 23:00:00 by sobied            #+#    #+#             */
/*   Updated: 2026/04/10 22:11:12 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*parse(char **argv)
{
	t_stack	*a;
	int		i;

	a = NULL;
	i = 0;
	if (!argv || !argv[0])
		return (NULL);
	while (argv[i])
	{
		if (!is_valid_number(argv[i]))
			error_exit(&a, NULL);
		append_node(&a, (int)ft_atoi(argv[i]));
		i++;
	}
	check_duplicates(a, &a, NULL);
	return (a);
}
