#include "push_swap.h"

void	error_exit(t_node **a, t_node **b)
{
	free_stack(a);
	free_stack(b);
	write(2, "error\n", 6);
	exit(1);
}

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	if (parse_args(argc, argv, &a) == -1)
		error_exit(&a, &b);
	free_stack(&a);
	return (0);
}
