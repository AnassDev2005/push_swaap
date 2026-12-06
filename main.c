#include "push_swap.h"

void	error_exit(t_ctx *ctx)
{
	free_stack(&ctx->a);
	free_stack(&ctx->b);
	write(2, "Error\n", 6);
	exit(1);
}

void	init_ctx(t_ctx *ctx)
{
	ctx->a = NULL;
	ctx->b = NULL;
	ctx->strategy = 0;
	ctx->used = 0;
	ctx->bench = 0;
	ctx->disorder = 0.0;
	ft_bzero(&ctx->stats, sizeof(ctx->stats));
}

int	main(int argc, char **argv)
{
	t_ctx	ctx;

	init_ctx(&ctx);
	if (argc < 2)
		return (0);
	if (parse_args(argc, argv, &ctx) == -1)
		error_exit(&ctx);
	if (ctx.a)
	{
		ft_index(ctx.a);
		ctx.disorder = compute_disorder(ctx.a);
		if (!is_sorted(ctx.a))
			run_sort(&ctx);
		if (ctx.bench)
			print_bench(&ctx);
	}
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}
