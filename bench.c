#include "push_swap.h"

static void	print_disorder(double d)
{
	int	v;

	v = (int)(d * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(v / 100, 2);
	ft_putchar_fd('.', 2);
	if (v % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(v % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(t_ctx *ctx)
{
	int	which;

	which = ctx->strategy;
	if (which == ADAPTIVE)
		which = ctx->used;
	ft_putstr_fd("[bench] strategy: ", 2);
	if (ctx->strategy == ADAPTIVE)
		ft_putstr_fd("Adaptive / ", 2);
	if (which == MEDIUM)
		ft_putstr_fd("Medium (chunk sort) / O(n*sqrt(n))\n", 2);
	else if (which == COMPLEX)
		ft_putstr_fd("Complex (radix sort) / O(n log n)\n", 2);
	else
		ft_putstr_fd("Simple (selection sort) / O(n^2)\n", 2);
}

void	print_bench(t_ctx *ctx)
{
	print_disorder(ctx->disorder);
	print_strategy(ctx);
	print_counts(&ctx->stats);
}
