#include "push_swap.h"

static int	ft_isqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (--i);
}

static void	push_chunks(t_ctx *ctx, int chunk)
{
	int	i;

	i = 0;
	while (ctx->a)
	{
		if (ctx->a->idx <= i)
		{
			pb(ctx);
			rb(ctx);
			i++;
		}
		else if (ctx->a->idx <= chunk + i)
		{
			pb(ctx);
			i++;
		}
		else
			ra(ctx);
	}
}

static void	pull_back(t_ctx *ctx)
{
	while (ctx->b)
	{
		rotate_b_to_top(ctx, find_max_pos(ctx->b));
		pa(ctx);
	}
}

void	sort_medium(t_ctx *ctx)
{
	int	n;
	int	chunk;
	int	k;

	n = stack_size(ctx->a);
	k = 2;
	chunk = ft_isqrt(n) * k;
	push_chunks(ctx, chunk);
	pull_back(ctx);
}
