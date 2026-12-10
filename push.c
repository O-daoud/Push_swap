/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:29:22 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/10 22:04:06 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *a, t_stack *b)
{
	t_dlnode	*n;

	if (!b->head)
		return ;
	n = pop_front(b);
	if (n)
		push_front(a, n);
	write(2, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	t_dlnode	*n;

	if (!a->head)
		return ;
	n = pop_front(a);
	if (n)
		push_front(b, n);
	write(2, "pb\n", 3);
}
