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

void	parse_flag(t_data *st_data, char *str)
{
	if (!st_data->st_format.flag)
	{
		if (!ft_strcmp(str, "--simple"))
		{
			st_data->st_format.simple = 1;
			st_data->st_format.flag = 1;
		}
		else if (!ft_strcmp(str, "--medium"))
		{
			st_data->st_format.medium = 1;
			st_data->st_format.flag = 1;
		}
		else if (!ft_strcmp(str, "--complex"))
		{
			st_data->st_format.complex = 1;
			st_data->st_format.flag = 1;
		}
		else if (!ft_strcmp(str, "--adaptive"))
		{
			st_data->st_format.adaptive = 1;
			st_data->st_format.flag = 1;
		}
	}
	if (!ft_strcmp(str, "--bench"))
		st_data->st_format.bench = 1;
}

int	parse_number(t_data *st_data, char *str)
{
	if (!ft_isdigit(str[0]) && !((str[0] == '+' || str[0] == '-')
			&& ft_isdigit(str[1])))
	st_data->number = ft_atoi(str);
	return (1);
}

void	parsing(t_data *st_data)
{
	int		i;
	int		j;
	char	**splits;

	j = 0;
	i = 1;
	while (st_data->input[i])
	{
		j = 0;
		splits = ft_split(st_data->input[i], ' ');
		if (!splits || !splits[0])
			free_all(splits, st_data, 1);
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
