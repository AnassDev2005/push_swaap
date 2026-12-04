#include "push_swap.h"

void	swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = (*stack)->next;
	third = second->next;
	first->next = third;
	second->next = first;
	*stack = second;
}

void	push(t_node **from, t_node **to)
{
	t_node	*tmp;
	t_node	*next;

	if (!*from)
		return ;
	tmp = *from;
	next = (*from)->next;
	tmp->next = *to;
	*from = next;
	*to = tmp;
}

void	rotate(t_node **stack)
{
	t_node	*first;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = (*stack)->next;
	first->next = NULL;
	append_node(stack, first);
}

void	reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*avlast;

	if (!*stack || !(*stack)->next)
		return ;
	avlast = *stack;
	while (avlast->next->next)
		avlast = avlast->next;
	last = avlast->next;
	avlast->next = NULL;
	last->next = *stack;
	*stack = last;
}
