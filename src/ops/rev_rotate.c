/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:37:53 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/16 18:21:54 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rev_rotate(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (stack->size < 2)
		return ;
	first = stack->first;
	last = stack->last;
	stack->first = last;
	last->next = first;
	stack->last = last->prev;
	last->prev = NULL;
	first->prev = last;
	stack->last->next = NULL;
}

void	rra(t_ctx *ctx)
{
	rev_rotate(&ctx->a);
	ft_putstr_fd("rra\n", 1);
	ctx->ops[OP_RRA]++;
}

void	rrb(t_ctx *ctx)
{
	rev_rotate(&ctx->b);
	ft_putstr_fd("rrb\n", 1);
	ctx->ops[OP_RRB]++;
}

void	rrr(t_ctx *ctx)
{
	rev_rotate(&ctx->a);
	rev_rotate(&ctx->b);
	ft_putstr_fd("rrr\n", 1);
	ctx->ops[OP_RRR]++;
}
