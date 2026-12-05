#include "push_swap.h"

void	ft_index(t_node *stack)
{
	t_node	*current;
	t_node	*next;
	int		idx;

	current = stack;
	next = stack;
	while (current)
	{
		idx = 0;
		while (next)
		{
			if (current->num > next->num)
				idx++;
			next = next->next;
		}
		next = stack;
		current->idx = idx;
		current = current->next;
	}
}
