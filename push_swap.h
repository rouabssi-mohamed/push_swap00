
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
    t_node  *top;
    int     size;
}   t_stack;

t_node	*new_node(int content);
void    stack_add_back(t_stack *stack, t_node *new);
void stack_add_front(t_stack *stack, t_node *new);
void init_stack(t_stack *stack);
void free_stack(t_stack *stack);

#endif
