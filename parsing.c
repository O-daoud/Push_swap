/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:10:05 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/11 00:45:18 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid(char *str)
{
	int	i;

	i = 0;
	if (ft_strcmp(str, "--simple") || ft_strcmp(str, "--medium")
		|| ft_strcmp(str, "--complex") || ft_strcmp(str, "--adaptive")
		|| ft_strcmp(str, "--bench"))
		return (1);
	while (str[i] != '\0')
	{
		if (!(str[i] >= '0' || str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}

void	parse_flag(t_data *st_data, char *str)
{
	if (!st_data->st_format.flag)
	{
		if (ft_strcmp(str, "--simple"))
		{
			st_data->st_format.simple = 1;
			st_data->st_format.flag = 1;
		}
		else if (ft_strcmp(str, "--medium"))
		{
			st_data->st_format.medium = 1;
			st_data->st_format.flag = 1;
		}
		else if (ft_strcmp(str, "--complex"))
		{
			st_data->st_format.complex = 1;
			st_data->st_format.flag = 1;
		}
	}
	if (ft_strcmp(str, "--bench"))
		st_data->st_format.bench = 1;
}

int	parse_number(t_data *st_data, char *str)
{
	if (!(str[0] >= '0' || str[0] <= '9'))
		return (0);
	st_data->number = ft_atoi(str);
	return (1);
}

int	fill_in_stack(t_data *st_data)
{
	t_dlnode	*node;

	if (is_duplicate(st_data))
		return (0);
	node = new_node(st_data);
	push_back(&st_data->st_a, node);
}

void	parsing(t_data *st_data)
{
	int		i;
	int		j;
	char	**splits;

	j = 0;
	i = 1;
	while (st_data->input[i] != '\0')
	{
		splits = ft_split(st_data->input[i], ' ');
		while (splits[j])
		{
			if (!is_valid(splits[j]))
				free_all(splits, st_data, 1);
			parse_flag(st_data, splits[j]);
			if (parse_number(st_data, splits[j]))
			{
				if (!fill_in_stack(st_data))
					free_all(splits, st_data, 1);
			}
			j++;
		}
		i++;
		free_all(splits, st_data, 0);
	}
}
