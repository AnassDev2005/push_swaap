#include "push_swap.h"

int	is_flag(char *arg)
{
	return (arg[0] == '-' && arg[1] == '-');
}

int	set_flag(char *arg, t_ctx *ctx)
{
	if (!ft_strncmp(arg, "--simple", 9))
		ctx->strategy = 1;
	else if (!ft_strncmp(arg, "--medium", 9))
		ctx->strategy = 2;
	else if (!ft_strncmp(arg, "--complex", 10))
		ctx->strategy = 3;
	else if (!ft_strncmp(arg, "--adaptive", 11))
		ctx->strategy = 0;
	else if (!ft_strncmp(arg, "--bench", 8))
		ctx->bench = 1;
	else
		return (0);
	return (1);
}
