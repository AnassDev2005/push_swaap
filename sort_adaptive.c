#include "push_swap.h"

void	run_sort(t_ctx *ctx)
{
	if (ctx->strategy == ADAPTIVE)
	{
		if (ctx->disorder < 0.2)
			ctx->used = SIMPLE;
		else if (ctx->disorder < 0.5)
			ctx->used = MEDIUM;
		else
			ctx->used = COMPLEX;
	}
	else
		ctx->used = ctx->strategy;
	if (ctx->used == SIMPLE)
		sort_simple(ctx);
	else if (ctx->used == MEDIUM)
		sort_medium(ctx);
	else if (ctx->used == COMPLEX)
		sort_complex(ctx);
}
