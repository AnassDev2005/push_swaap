#include "push_swap.h"

void	pa(t_ctx *ctx)
{
	push(&ctx->b, &ctx->a);
	ctx->stats.pa++;
	write(1, "pa\n", 3);
}

void	pb(t_ctx *ctx)
{
	push(&ctx->a, &ctx->b);
	ctx->stats.pb++;
	write(1, "pb\n", 3);
}
