/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 00:48:48 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/12 00:48:48 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

function compute_disorder(stack a):
mistakes = 0
total_pairs = 0
for i from 0 to size(a)-1:
for j from i+1 to size(a)-1:
total_pairs += 1
if a[i] > a[j]:
mistakes += 1
return mistakes / total_pairs

#include "push_swap.h"

void   disorder(t_data *st_data)
{
	int	mistakes;
	int	total_pairs;
	t_dlnode	*i;
	t_dlnode	*j;
	
	if (st_data->st_a.size <= 1)
	{
		st_data->disorder = 0;
		return ;
	}
	mistakes = 0;
	total_pairs = 0;
	i = st_data->st_a.head;
	while (i != NULL)
	{
		j = i->next;
		while (j != NULL)
		{
			total_pairs += 1;
			if (i->num > j->num)
				mistakes += 1;
			j = j->next;
		}
		i = i->next;
	}
	st_data->disorder = (float)mistakes / total_pairs;
}