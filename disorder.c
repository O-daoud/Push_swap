/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 00:48:48 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/13 21:56:26 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void   disorder(t_data *st_data)
{
	int		mistakes;
	int		total_pairs;
	t_dlnode	*i;
	t_dlnode	*j;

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
	if (total_pairs == 0)
		total_pairs = 1;
	st_data->disorder = (float)mistakes / total_pairs;
}
