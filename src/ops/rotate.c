/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:52:27 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/16 18:19:29 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (stack->size < 2)
		return ;
	first = stack->first;
	last = stack->last;
	stack->first = first->next;
	stack->first->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	stack->last = first;
}

void	ra(t_ctx *ctx)
{
	rotate(&ctx->a);
	ft_putstr_fd("ra\n", 1);
	ctx->ops[OP_RA]++;
}

void	rb(t_ctx *ctx)
{
	rotate(&ctx->b);
	ft_putstr_fd("rb\n", 1);
	ctx->ops[OP_RB]++;
}

void	rr(t_ctx *ctx)
{
	rotate(&ctx->a);
	rotate(&ctx->b);
	ft_putstr_fd("rr\n", 1);
	ctx->ops[OP_RR]++;
}
