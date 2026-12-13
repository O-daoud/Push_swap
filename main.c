/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:09:41 by odaoud            #+#    #+#             */
/*   Updated: 2026/12/14 02:15:23 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complex_sort(t_data *st_data)
{
	st_data->disorder = 0;
	write(1, "c", 1);
}

void	medium_sort(t_data *st_data)
{
	st_data->disorder = 0;
	write(1, "m", 1);
}

void	sort(t_data *st_data)
{
	// if (st_data->st_a.size <= 3)
	// 	sort_3(st_data);//still not imp less then or = 5 ops
	// else if (st_data->st_a.size <= 5)
	// 	sort_5(st_data);// still not imp less then or = 15 ops
	if (st_data->st_format.simple)
		simple_sort(st_data);
	else if (st_data->st_format.medium)
		medium_sort(st_data);
	else if (st_data->st_format.complex)
		complex_sort(st_data);
	else
	{
		if (st_data->disorder < 0.5)
			simple_sort(st_data);
		else if (st_data->disorder == 0.5)
			medium_sort(st_data);
		else
			complex_sort(st_data);
	}
}

int	main(int argc, char **argv)
{
	t_data	st_data;

	ft_bzero(&st_data, sizeof(t_data));
	if (argc < 2)
		return (0);
	st_data.input = argv;
	parsing(&st_data);
	disorder(&st_data);
	sort(&st_data);
	//print_stack(&st_data.st_a);
	free_stack(&st_data.st_a);
	free_stack(&st_data.st_b);
	return (0);
}
