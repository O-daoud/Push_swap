/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:36:07 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/10 22:05:21 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *s)
{
	t_dlnode	*first;
	t_dlnode	*second;

	if (s->size < 2)
		return ;
	first = pop_front(s);
	second = pop_front(s);
	push_front(s, first);
	push_front(s, second);
}

void	sa(t_stack *a, int print)
{
	swap(a);
	if (print)
		write(2, "sa\n", 3);
}

void	sb(t_stack *b, int print)
{
	swap(b);
	if (print)
		write(2, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	swap(a);
	swap(b);
	write(2, "ss\n", 3);
}
