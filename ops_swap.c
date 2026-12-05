#include "push_swap.h"

void	sa(t_ctx *ctx)
{
	swap(&ctx->a);
	ctx->stats.sa++;
	write(1, "sa\n", 3);
}

void	sb(t_ctx *ctx)
{
	swap(&ctx->b);
	ctx->stats.sb++;
	write(1, "sb\n", 3);
}

void	ss(t_ctx *ctx)
{
	swap(&ctx->a);
	swap(&ctx->b);
	ctx->stats.ss++;
	write(1, "ss\n", 3);
}
