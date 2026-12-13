#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	st_data;

	ft_bzero(&st_data, sizeof(t_data));
	if (argc < 2)
		return (0);
	st_data.input = argv;
	parsing(&st_data);
    disorder(&st_data);
	free_stack(&st_data.st_a);
	free_stack(&st_data.st_b);
	return (0);
}