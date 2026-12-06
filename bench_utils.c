#include "push_swap.h"

void	put_line(char *label, int n)
{
	ft_putstr_fd("[bench] ", 2);
	ft_putstr_fd(label, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(n, 2);
	ft_putchar_fd('\n', 2);
}

static int	total_ops(t_stats *s)
{
	return (s->sa + s->sb + s->ss + s->pa + s->pb + s->ra + s->rb + s->rr
		+ s->rra + s->rrb + s->rrr);
}

void	print_counts(t_stats *s)
{
	put_line("total", total_ops(s));
	put_line("sa", s->sa);
	put_line("sb", s->sb);
	put_line("ss", s->ss);
	put_line("pa", s->pa);
	put_line("pb", s->pb);
	put_line("ra", s->ra);
	put_line("rb", s->rb);
	put_line("rr", s->rr);
	put_line("rra", s->rra);
	put_line("rrb", s->rrb);
	put_line("rrr", s->rrr);
}
