/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:28:42 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/19 17:22:20 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*first;
	t_node	*last;
	int		size;
}	t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}	t_op;

typedef struct s_ctx
{
	t_stack	a;
	t_stack	b;
	int		ops[11];
	int		bench;
	int		strategy;
	double	disorder;
	int		chosen;
}	t_ctx;

typedef enum e_strategy
{
	START_ADAPTIVE,
	START_SIMPLE,
	START_MEDIUM,
	START_COMPLEX	
}	t_strategy;

typedef struct s_move
{
	int	a;
	int	b;
	int	cost;
}	t_move;

void	swap(t_stack *stack);
void	sa(t_ctx *ctx);
void	sb(t_ctx *ctx);
void	ss(t_ctx *ctx);
void	push(t_stack *from, t_stack *to);
void	pa(t_ctx *ctx);
void	pb(t_ctx *ctx);
void	rotate(t_stack *stack);
void	ra(t_ctx *ctx);
void	rb(t_ctx *ctx);
void	rr(t_ctx *ctx);
void	rev_rotate(t_stack *stack);
void	rra(t_ctx *ctx);
void	rrb(t_ctx *ctx);
void	rrr(t_ctx *ctx);
t_node	*node_new(int value);
void	stack_add_bottom(t_stack *stack, t_node *node);
int		stack_fill(t_ctx *ctx, int ac, char **ag);
void	stack_free(t_stack *stack);
int		is_valid_number(char *str);
int		safe_atoi(char *str, int *result);
int		has_duplicate(t_stack *stack, int value);
int		add_number(t_stack *a, char *str);
void	free_split(char **arr);
int		process_arg(t_stack *a, char *arg);
int		is_sorted(t_stack *stack);
void	assign_index(t_stack *stack);
double	compute_disorder(t_stack *stack);
int		parse_flags(t_ctx *ctx, char *arg);
void	sort_two(t_ctx *ctx);
void	sort_three(t_ctx *ctx);
void	sort_stack(t_ctx *ctx);
int		find_min_pos(t_stack *stack);
void	sort_five(t_ctx *ctx);
void	sort_adaptive(t_ctx *ctx);
void	sort_simple(t_ctx *ctx);
void	sort_medium(t_ctx *ctx);
void	sort_complex(t_ctx *ctx);
void	print_disorder(t_ctx *ctx);
void	print_strategy(t_ctx *ctx);
void	print_ops(t_ctx *ctx);
void	print_op(char *name, int count);
void	print_counts(t_ctx *ctx);
int		find_max_pos(t_stack *stack);
int		target_pos_b(t_stack *b, int index);
int		target_pos_a(t_stack *a, int index);
int		shortest_rot(int pos, int size);
void	cheapest_move(t_ctx *ctx, t_move *best);
void	sort_turk(t_ctx *ctx);
void	quick_b(t_ctx *ctx, int len, int min);
void	quick_a(t_ctx *ctx, int len, int min);
void	sort_chunk(t_ctx *ctx);

#endif
