/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 00:07:07 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/11 00:44:31 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void		free_stack(t_stack *s)
{
	t_dlnode	*cur;
	t_dlnode	*next;

	cur = s->head;
	while (cur)
	{
		next = cur->next;
		free(cur);
		cur = next;
	}
	s->head = NULL;
	s->tail = NULL;
	s->size = 0;
}

void	free_all(char **words, t_data *st_data, int error)
{
	int	i;

	i = 0;
	while (words && words[i])
	{
		free(words[i]);
		i++;
	}
	free(words);
	if (error)
	{
		free_stack(&st_data->st_a);
		free_stack(&st_data->st_b);
		write(2, "Error\n", 6);
		exit(EXIT_FAILURE);
	}
}
