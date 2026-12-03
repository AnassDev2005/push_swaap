#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				num;
	int				idx;
	struct s_node	*next;
}					t_node;

t_node				*new_node(int num);
void				append_node(t_node **stack, t_node *node);
int					stack_size(t_node *stack);
int					has_duplicate(t_node *stack);
void				free_stack(t_node **stack);
#endif /* ifndef PUSH_SWAP_H */
