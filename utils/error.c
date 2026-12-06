#include "../push_swap.h"

void	error_exit(t_stack *a, t_stack *b)
{
	free_stack(a);
	free_stack(b);
	free(a);
	free(b);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}