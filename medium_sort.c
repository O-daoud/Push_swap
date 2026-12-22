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

	pb(&st_data->st_a, &st_data->st_b);
	pb(&st_data->st_a, &st_data->st_b);
	while (st_data->st_a.size > 3)
	{
		update_pos(&st_data->st_a);
		update_pos(&st_data->st_b);
		set_target_index(&st_data->st_a, &st_data->st_b, 1);
		index_min = get_cheapest_node(st_data);
		push_to_b(index_min, st_data);
	}
	sort_3(st_data);
	while (st_data->st_b.size > 0)
	{
		update_pos(&st_data->st_a);
		set_target_index(&st_data->st_b, &st_data->st_a, 0);
		push_to_a(st_data);
	}
	min_on_top(st_data);
}

void	min_on_top(t_data *st_data)
{
	int	index_min;

	update_pos(&st_data->st_a);
	index_min = find_min(st_data->st_a);
	while (st_data->st_a.head->index_v != index_min)
	{
		if (index_min - 1 <= st_data->st_a.size / 2)
			ra(&st_data->st_a, 1);
		else
			rra(&st_data->st_a, 1);
	}
}

void push_to_a(t_data *st_data)
{
	int	top_a;
	int	rot_cost;

	top_a = (st_data->st_b.head->target_index - 1 <= st_data->st_a.size / 2);
	rot_cost = get_rot_cost(st_data->st_b.head->target_index, st_data->st_a.size);
	while (rot_cost > 0)
	{
		if(top_a)
			ra(&st_data->st_a, 1);
		else
			rra(&st_data->st_a, 1);
		rot_cost--;
	}
	pa(&st_data->st_b, &st_data->st_a);
}

void	update_pos(t_stack *stack)
{
	t_dlnode	*tmp_node;
	int			pos;

	pos = 1;
	tmp_node = stack->head;
	while (tmp_node != NULL)
	{
		tmp_node->index_v = pos;
		pos++;
		tmp_node = tmp_node->next;
	}
}

int	find_min(t_stack stack)
{
	t_dlnode	*tmp_node;
	int			min_index;
	int			index;
	int			min_value;

	min_value = stack.head->num;
	index = 1;
	min_index = 1;
	tmp_node = stack.head;
	while (tmp_node != NULL)
	{
		if(tmp_node->num < min_value)
		{
			min_value = tmp_node->num;
			min_index = index;
		}
		tmp_node = tmp_node->next;
		index++;
	}
	return (min_index);
}

int	find_max(t_stack stack)
{
	t_dlnode	*tmp_node;
	int			max_index;
	int			index;
	int			max_value;

	max_value = stack.head->num;
	index = 1;
	max_index = 1;
	tmp_node = stack.head;
	while (tmp_node != NULL)
	{
		if(tmp_node->num > max_value)
		{
			max_value = tmp_node->num;
			max_index = index;
		}
		tmp_node = tmp_node->next;
		index++;
	}
	return (max_index);
}

int	get_closest_smaller_pos(t_stack *stack, int num)
{
	t_dlnode	*curr;
	long		best;
	int			pos;
	int			best_pos;

	curr = stack->head;
	best = -2147483649;
	pos = 1;
	best_pos = 0;
	while (curr != NULL)
	{
		if (curr->num < num && curr->num > best)
		{
			best = curr->num;
			best_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	if (best_pos == 0)
		best_pos = find_max(*stack);
	return (best_pos);
}

int	get_closest_larger_pos(t_stack *stack, int num)
{
	t_dlnode	*curr;
	long		best;
	int			pos;
	int			best_pos;

	curr = stack->head;
	best = 2147483649;
	pos = 1;
	best_pos = 0;
	while (curr != NULL)
	{
		if (curr->num > num && curr->num < best)
		{
			best = curr->num;
			best_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	if (best_pos == 0)
		best_pos = find_min(*stack);
	return (best_pos);
}

void	set_target_index(t_stack * original_stack, t_stack *target_stack, int is_a)
{
	t_dlnode	*tmp_o_node;

	tmp_o_node = original_stack->head;
	while (tmp_o_node != NULL)
	{
		if (is_a)
			tmp_o_node->target_index = get_closest_smaller_pos(target_stack, tmp_o_node->num);
		else
			tmp_o_node->target_index = get_closest_larger_pos(target_stack, tmp_o_node->num);
		tmp_o_node = tmp_o_node->next;
	}
}

static int	get_rot_cost(int pos, int size)
{
	if (pos - 1 <= size / 2)
		return (pos - 1);
	return (size - pos + 1);
}

static int	calc_node_cost(int pos_a, int pos_b, t_stack *a, t_stack *b)
{
	int	cost_a;
	int	cost_b;
	int	top_a;
	int	top_b;

	cost_a = get_rot_cost(pos_a, a->size);
	cost_b = get_rot_cost(pos_b, b->size);
	top_a = (pos_a - 1 <= a->size / 2);
	top_b = (pos_b - 1 <= b->size / 2);
	if (top_a == top_b)
	{
		if (cost_a > cost_b)
			return (cost_a + 1);
		return (cost_b + 1);
	}
	return (cost_a + cost_b + 1);
}

void	set_push_costs(t_stack *a, t_stack *b)
{
	t_dlnode	*curr;
	int			pos_a;

	curr = a->head;
	pos_a = 1;
	while (curr != NULL)
	{
		curr->cost = calc_node_cost(pos_a, curr->target_index, a, b);
		curr = curr->next;
		pos_a++;
	}
}

int	get_cheapest_node(t_data *st_data)
{
	t_dlnode	*curr;
	int			min_cost;
	int			pos;
	int			cheapest_node;

	set_push_costs(&st_data->st_a, &st_data->st_b);
	curr = st_data->st_a.head;
	min_cost = curr->cost;
	pos = 1;
	cheapest_node = 1;
	while (curr != NULL)
	{
		if (curr->cost < min_cost)
		{
			min_cost = curr->cost;
			cheapest_node = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (cheapest_node);
}

static void	rotate_single(t_stack *stack, int *cost, int is_top, int is_a)
{
	while (*cost > 0)
	{
		if (is_a && is_top)
			ra(stack, 1);
		else if (is_a && !is_top)
			rra(stack, 1);
		else if (!is_a && is_top)
			rb(stack, 1);
		else
			rrb(stack, 1);
		(*cost)--;
	}
}

static void	rotate_both(t_data *st_data, int *cost_a, int *cost_b, int is_top)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		if (is_top)
			rr(&st_data->st_a, &st_data->st_b);
		else
			rrr(&st_data->st_a, &st_data->st_b);
		(*cost_a)--;
		(*cost_b)--;
	}
}

void	push_to_b(int index_min, t_data *st_data)
{
	t_dlnode	*node;
	int			cost_a;
	int			cost_b;
	int			top_a;
	int			top_b;

	node = st_data->st_a.head;
	while (node->index_v != index_min)
		node = node->next;
	cost_a = get_rot_cost(node->index_v, st_data->st_a.size);
	cost_b = get_rot_cost(node->target_index, st_data->st_b.size);
	top_a = (node->index_v - 1 <= st_data->st_a.size / 2);
	top_b = (node->target_index - 1 <= st_data->st_b.size / 2);
	if (top_a == top_b)
		rotate_both(st_data, &cost_a, &cost_b, top_a);
	rotate_single(&st_data->st_a, &cost_a, top_a, 1);
	rotate_single(&st_data->st_b, &cost_b, top_b, 0);
	pb(&st_data->st_a, &st_data->st_b);
}

void	sort_3(t_data *st_data) // ai implemented this function to sort 3 numbers in stack A
{
	t_dlnode	*first;
	t_dlnode	*second;
	t_dlnode	*third;

	first = st_data->st_a.head;
	second = first->next;
	third = second->next;
	if (first->num > second->num && first->num < third->num)
		sa(&st_data->st_a, 1);
	else if (first->num > second->num && second->num > third->num)
	{
		sa(&st_data->st_a, 1);
		rra(&st_data->st_a, 1);
	}
	else if (first->num > second->num && second->num < third->num)
		ra(&st_data->st_a, 1);
	else if (first->num < second->num && first->num > third->num)
		rra(&st_data->st_a, 1);
	else if (first->num < second->num && second->num > third->num)
	{
		sa(&st_data->st_a, 1);
		ra(&st_data->st_a, 1);
	}
}
