#include "push_swap.h"

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->idx > stack->next->idx)
			return (0);
		stack = stack->next;
	}
	return (1);
}
double	compute_disorder(t_node *stack)
{
	long	mistakes;
	long	total;
	t_node	*cur;
	t_node	*other;

	mistakes = 0;
	total = 0;
	cur = stack;
	while (cur)
	{
		other = cur->next;
		while (other)
		{
			total++;
			if (cur->idx > other->idx)
				mistakes++;
			other = other->next;
		}
		cur = cur->next;
	}
	if (total == 0)
		return (0.0);
	return ((double)mistakes / (double)total);
}
