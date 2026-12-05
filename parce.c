#include "push_swap.h"

int	is_valide(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if ((str[i] == '-' || str[i] == '+') && i == 0)
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}
int	free_split(char **numbers)
{
	int	i;

	if (!numbers)
		return (-1);
	i = 0;
	while (numbers[i])
	{
		free(numbers[i]);
		i++;
	}
	free(numbers);
	return (-1);
}

int	check_nums(char **numbers, t_node **a)
{
	int		j;
	int		num;
	int		err;
	t_node	*node;

	j = 0;
	while (numbers[j])
	{
		if (!is_valide(numbers[j]))
			return (free_split(numbers));
		num = ft_atoi_safe(numbers[j++], &err);
		if (err == 1)
			return (free_split(numbers));
		node = new_node(num);
		if (!node)
			return (free_split(numbers));
		append_node(a, node);
	}
	return (1);
}

int	valid_inputs(int argc, char **argv, t_ctx *ctx)
{
	char	**numbers;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (is_flag(argv[i]))
		{
			if (!set_flag(argv[i++], ctx))
				return (-1);
			continue ;
		}
		numbers = ft_split(argv[i++], ' ');
		if (!numbers)
			return (free_split(numbers));
		if (!numbers[0])
			return (free_split(numbers));
		if (check_nums(numbers, &ctx->a) == -1)
			return (-1);
		free_split(numbers);
	}
	if (has_duplicate(ctx->a))
		return (-1);
	return (1);
}

int	parse_args(int argc, char **argv, t_ctx *ctx)
{
	return (valid_inputs(argc, argv, ctx));
}
