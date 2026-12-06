#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
typedef struct s_node
{
	int				num;
	int				idx;
	struct s_node	*next;
}					t_node;

typedef struct s_stats
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_stats;

typedef struct s_ctx
{
	t_node			*a;
	t_node			*b;
	t_stats			stats;
	int				strategy;
	int				bench;
	int				used;
	double			disorder;
}					t_ctx;

void				init_ctx(t_ctx *ctx);
void				error_exit(t_ctx *ctx);
int					parse_args(int argc, char **argv, t_ctx *ctx);
int					valid_inputs(int argc, char **argv, t_ctx *ctx);
int					check_nums(char **numbers, t_node **a);
int					is_valide(char *str);
int					free_split(char **numbers);
int					is_flag(char *arg);
int					set_flag(char *arg, t_ctx *ctx);
int					is_sorted(t_node *stack);
double				compute_disorder(t_node *stack);
t_node				*new_node(int num);
void				append_node(t_node **stack, t_node *node);
int					stack_size(t_node *stack);
int					has_duplicate(t_node *stack);
void				free_stack(t_node **stack);
int					ft_atoi_safe(char *str, int *error);
int					parse_args(int argc, char **argv, t_ctx *ctx);
void				swap(t_node **stack);
void				push(t_node **from, t_node **to);
void				rotate(t_node **stack);
void				reverse_rotate(t_node **stack);
void				ft_index(t_node *stack);
int					is_flag(char *arg);
int					set_flag(char *arg, t_ctx *ctx);
int					find_min_pos(t_node *s);
int					find_max_pos(t_node *s);
void				ra(t_ctx *ctx);
void				rb(t_ctx *ctx);
void				rr(t_ctx *ctx);
void				rra(t_ctx *ctx);
void				rrb(t_ctx *ctx);
void				rrr(t_ctx *ctx);
void				pa(t_ctx *ctx);
void				pb(t_ctx *ctx);
void				rotate_a_to_top(t_ctx *ctx, int pos);
void				rotate_b_to_top(t_ctx *ctx, int pos);
void				sort_simple(t_ctx *ctx);
void				sort_complex(t_ctx *ctx);
void				sort_medium(t_ctx *ctx);
void				run_sort(t_ctx *ctx);
void				put_line(char *label, int n);
void				print_counts(t_stats *s);
void				print_bench(t_ctx *ctx);

#endif /* ifndef PUSH_SWAP_H */
