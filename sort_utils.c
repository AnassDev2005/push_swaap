#include "push_swap.h"

int	find_min_pos(t_node *s)
{
	int	best;
	int	best_pos;
	int	i;

	i = 0;
	best = s->idx;
	best_pos = 0;
	while (s)
	{
		if (s->idx < best)
		{
			best = s->idx;
			best_pos = i;
		}
		s = s->next;
		i++;
	}
	return (best_pos);
}

int	find_max_pos(t_node *s)
{
	int	best;
	int	best_pos;
	int	i;

	i = 0;
	best = s->idx;
	best_pos = 0;
	while (s)
	{
		if (s->idx > best)
		{
			best = s->idx;
			best_pos = i;
		}
		s = s->next;
		i++;
	}
	return (best_pos);
}

void	rotate_a_to_top(t_ctx *ctx, int pos)
{
	int	n;
	int	i;

	i = 0;
	n = stack_size(ctx->a);
	if (pos <= n / 2)
	{
		while (i < pos)
		{
			ra(ctx);
			i++;
		}
	}
	else
	{
		while (i < (n - pos))
		{
			rra(ctx);
			i++;
		}
	}
}

void	rotate_b_to_top(t_ctx *ctx, int pos)
{
	int	n;
	int	i;

	i = 0;
	n = stack_size(ctx->b);
	if (pos <= n / 2)
	{
		while (i < pos)
		{
			rb(ctx);
			i++;
		}
	}
	else
	{
		while (i < (n - pos))
		{
			rrb(ctx);
			i++;
		}
	}
}
