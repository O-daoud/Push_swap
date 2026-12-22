/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:25:28 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/18 21:48:54 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

typedef struct s_dlnode
{
	struct s_dlnode	*next;
	struct s_dlnode	*prev;
	int				num;
	int				index_v;
	int				target_index;
	int				cost;
}	t_dlnode;

typedef struct s_stack
{
	t_dlnode	*head;
	t_dlnode	*tail;
	int			size;
}	t_stack;

typedef struct s_format
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
	int	bench;
	int	flag;
}	t_format;

typedef struct s_data
{
	t_format	st_format;
	char		**input;
	long			number;
	float		disorder;
	t_stack		st_a;
	t_stack		st_b;
}	t_data;

t_dlnode	*new_node(t_data *st_data);
t_dlnode	*pop_front(t_stack *s);
t_dlnode	*pop_back(t_stack *s);
void		push_front(t_stack *s, t_dlnode *n);
void		push_back(t_stack *s, t_dlnode *n);
void		print_stack(t_stack *s);

void		sa(t_stack *a, int print);
void		sb(t_stack *b, int print);
void		ss(t_stack *a, t_stack *b);
void		pa(t_stack *a, t_stack *b);
void		pb(t_stack *a, t_stack *b);
void		ra(t_stack *a, int print);
void		rb(t_stack *b, int print);
void		rr(t_stack *a, t_stack *b);
void		rra(t_stack *a, int print);
void		rrb(t_stack *b, int print);
void		rrr(t_stack *a, t_stack *b);

void		free_stack(t_stack *s);
void		free_all(char **words, t_data *st_data, int error);
int			is_duplicate(t_data *st_data);
int			fill_in_stack(t_data *st_data);
void		parsing(t_data *st_data);

void   disorder(t_data *st_data);

int	is_valid(char *str);


void	simple_sort(t_data *st_data);

#endif