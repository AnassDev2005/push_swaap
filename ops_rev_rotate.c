#include "push_swap.h"

void	rra(t_node **a)
{
	reverse_rotate(a);
	write(1, "rra\n", 3);
}

void	rrb(t_node **b)
{
	reverse_rotate(b);
	write(1, "rrb\n", 3);
}

void	rrr(t_node **a, t_node **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 3);
}
