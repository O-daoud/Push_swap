/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:32:38 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/10 22:05:17 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	push_back(s, pop_front(s));
}

void	ra(t_stack *a, int print)
{
	rotate(a);
	if (print)
		write(2, "ra\n", 3);
}

void	rb(t_stack *b, int print)
{
	rotate(b);
	if (print)
		write(2, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	write(2, "rr\n", 3);
}
