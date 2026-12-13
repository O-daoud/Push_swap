/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 00:36:12 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/12 00:36:12 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(t_data *st_data)
{
	t_dlnode	*cur;

	cur = st_data->st_a.head;
	while (cur)
	{
		if (cur->num == st_data->number)
			return (1);
		cur = cur->next;
	}
	return (0);
}

int	fill_in_stack(t_data *st_data)
{
	t_dlnode	*node;

	if (is_duplicate(st_data))
		return (0);
	node = new_node(st_data);
	if (!node)
		return (0);
	push_back(&st_data->st_a, node);
	return (1);
}

int	is_valid(char *str) // still i need to check if the number is bigger than max int and lower than min int
{
	int	i;

	i = 0;
	if (!ft_strcmp(str, "--simple") || !ft_strcmp(str, "--medium")
		|| !ft_strcmp(str, "--complex") || !ft_strcmp(str, "--adaptive")
		|| !ft_strcmp(str, "--bench"))
		return (1);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}