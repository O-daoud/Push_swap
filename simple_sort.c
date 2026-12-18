/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 23:48:19 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/18 19:55:25 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	simple_sort(t_data *st_data)
{
	pb(&st_data->st_a, &st_data->st_b);
	while (st_data->st_a.head != NULL)
	{
		if (st_data->st_a.head->num > st_data->st_b.head->num)
			pb(&st_data->st_a, &st_data->st_b);
		else if (st_data->st_a.head->num < st_data->st_b.tail->num)
		{
			pb(&st_data->st_a, &st_data->st_b);
			rb(&st_data->st_b, 1);
		}
		else
		{
			while (st_data->st_a.head->num < st_data->st_b.head->num)
				rb(&st_data->st_b, 1);
			pb(&st_data->st_a, &st_data->st_b);
			while (st_data->st_b.head->num < st_data->st_b.tail->num)
				rrb(&st_data->st_b, 1);
		}
	}
	while (st_data->st_b.head != NULL)
		pa(&st_data->st_a, &st_data->st_b);
	// print_stack(&st_data->st_a);
}
