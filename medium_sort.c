/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:54:10 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/18 23:35:18 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	medium_sort(t_data *st_data)
{
	int	index_min;

	indexing_value(&st_data->st_a);
	pb(&st_data->st_a, &st_data->st_b);
	pb(&st_data->st_a, &st_data->st_b);
	while (st_data->st_a.size > 3)
	{
		index_min = min_ops_node(*st_data);
		op_handler(index_min, st_data);
	}
	sort_3(st_data);
	while (st_data->st_b.size > 0)
	{
		b_handler(st_data);
	}
}

int	min_ops_node(t_data st_data)
{
	
}

void	op_handler(int index_min, t_data *st_data)
{
	
}

void	b_handler(t_data *st_data)
{
	
}

























































t_dlnode	*find_min(t_stack stack)
{
	t_dlnode	*tmp_node;

	tmp_node = stack.head;
	while (stack.head != NULL)
	{
		if (stack.head->index_v == 0 && stack.head->num < tmp_node->num)
			tmp_node = stack.head;
		stack.head = stack.head->next;
	}
	return (tmp_node);
}

void	indexing_value(t_stack *stack)
{
	t_dlnode	*tmp_node;
	int	index;

	index = 1;
	while (index <= stack->size)
	{
		tmp_node = find_min(*stack);
		tmp_node->index_v = index;
		index++;
	}
}