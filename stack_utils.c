/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 19:27:36 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/14 02:07:41 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dlnode	*pop_front(t_stack *s)
{
	t_dlnode	*n;

	if (!s->head)
		return (NULL);
	n = s->head;
	s->head = n->next;
	if (s->head)
		s->head->prev = NULL;
	else
		s->tail = NULL;
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	return (n);
}

t_dlnode	*pop_back(t_stack *s)
{
	t_dlnode	*n;

	if (!s->tail)
		return (NULL);
	n = s->tail;
	s->tail = n->prev;
	if (s->tail)
		s->tail->next = NULL;
	else
		s->head = NULL;
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	return (n);
}

void	push_front(t_stack *s, t_dlnode *n)
{
	n->prev = NULL;
	n->next = s->head;
	if (s->head)
		s->head->prev = n;
	else
		s->tail = n;
	s->head = n;
	s->size++;
}

void	push_back(t_stack *s, t_dlnode *n)
{
	n->next = NULL;
	n->prev = s->tail;
	if (s->tail)
		s->tail->next = n;
	else
		s->head = n;
	s->tail = n;
	s->size++;
}

t_dlnode	*new_node(t_data *st_data)
{
	t_dlnode	*node;

	node = malloc(sizeof(t_dlnode));
	if (!node)
		return (NULL);
	node->num = st_data->number;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	print_stack(t_stack *s)
{
	t_dlnode	*node;

	if (!s)
		return ;
	node = s->head;
	while (node)
	{
		ft_putnbr_fd(node->num, 1);
		ft_putchar_fd('\n', 1);
		node = node->next;
	}
}


