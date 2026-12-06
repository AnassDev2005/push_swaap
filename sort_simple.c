#include "push_swap.h"

void	sort_simple(t_ctx *ctx)
{
	int	min;

	while (ctx->a)
	{
		min = find_min_pos(ctx->a);
		rotate_a_to_top(ctx, min);
		pb(ctx);
	}
	while (ctx->b)
		pa(ctx);
}
