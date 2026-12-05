#include "push_swap.h"

void	ra(t_ctx *ctx)
{
	rotate(&ctx->a);
	ctx->stats.ra++;
	write(1, "ra\n", 3);
}

void	rb(t_ctx *ctx)
{
	rotate(&ctx->b);
	ctx->stats.rb++;
	write(1, "rb\n", 3);
}

void	rr(t_ctx *ctx)
{
	rotate(&ctx->a);
	rotate(&ctx->b);
	ctx->stats.rr++;
	write(1, "rr\n", 3);
}
