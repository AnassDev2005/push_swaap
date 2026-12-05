#include "push_swap.h"

void	rra(t_ctx *ctx)
{
	reverse_rotate(&ctx->a);
	ctx->stats.rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_ctx *ctx)
{
	reverse_rotate(&ctx->b);
	ctx->stats.rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_ctx *ctx)
{
	reverse_rotate(&ctx->a);
	reverse_rotate(&ctx->b);
	ctx->stats.rrr++;
	write(1, "rrr\n", 4);
}
