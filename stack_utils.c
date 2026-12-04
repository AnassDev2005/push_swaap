#include "push_swap.h"

t_node	*new_node(int num)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->num = num;
	node->idx = -1;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, t_node *node)
{
	t_node	*next;

	if (!*stack)
	{
		*stack = node;
		return ;
	}
	next = *stack;
	while (next->next)
		next = next->next;
	next->next = node;
}

int	stack_size(t_node *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}

int	has_duplicate(t_node *stack)
{
	t_node	*next;
	t_node	*compared;

	compared = stack;
	while (compared)
	{
		next = compared->next;
		while (next)
		{
			if (next->num == compared->num)
				return (1);
			next = next->next;
		}
		compared = compared->next;
	}
	return (0);
}

void	free_stack(t_node **stack)
{
	t_node	*next;
	t_node	*tmp;

	next = *stack;
	while (next)
	{
		tmp = next->next;
		free(next);
		next = tmp;
	}
	*stack = NULL;
}
