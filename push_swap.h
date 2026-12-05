#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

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

#endif /* ifndef PUSH_SWAP_H */
