/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sobied <sobied@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 15:17:51 by sobied            #+#    #+#             */
/*   Updated: 2025/11/28 15:17:54 by sobied           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *str, char sep)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*str)
	{
		if (*str != sep && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (*str == sep)
			in_word = 0;
		str++;
	}
	return (count);
}

static void	free_all(char **array)
{
	int	j;

	j = 0;
	while (array[j])
	{
		free(array[j]);
		j++;
	}
	free(array);
}

static int	fill_array(char **array, char const *str, char sep)
{
	int	j;
	int	start;
	int	end;

	j = 0;
	start = 0;
	while (str[start])
	{
		while (str[start] && str[start] == sep)
			start++;
		end = start;
		while (str[end] && str[end] != sep)
			end++;
		if (end > start)
		{
			array[j] = ft_substr(str, start, end - start);
			if (!array[j++])
				return (free_all(array), 0);
		}
		start = end;
	}
	array[j] = NULL;
	return (1);
}

char	**ft_split(char const *str, char sep)
{
	char	**result;

	if (!str)
		return (NULL);
	result = (char **)malloc(sizeof(char *) * (count_words(str, sep) + 1));
	if (!result)
		return (NULL);
	if (!fill_array(result, str, sep))
		return (NULL);
	return (result);
}
