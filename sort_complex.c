#include "push_swap.h"

static int	bit_counter(int n)
{
	int	i;

	i = 0;
	while (n)
	{
		n = n >> 1;
		i++;
	}
	return (i);
}

void	sort_complex(t_ctx *ctx)
{
	int	n;
	int	i;
	int	bits;
	int	bit;

	n = stack_size(ctx->a);
	bits = bit_counter((n - 1));
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < n)
		{
			if ((ctx->a->idx >> bit) & 1)
				ra(ctx);
			else
				pb(ctx);
			i++;
		}
		while (ctx->b)
			pa(ctx);
		bit++;
	}
}
