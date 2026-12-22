/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-21 22:55:51 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-21 22:55:51 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (stack->size < 2)
		return ;
	first = stack->first;
	second = first->next;
	third = second->next;
	first->next = third;
	first->prev = second;
	second->prev = NULL;
	second->next = first;
	stack->first = second;
	if (third != NULL)
		third->prev = first;
	else
		stack->last = first;
}

void	sb(t_ctx *ctx)
{
	swap(&ctx->b);
	ft_putstr_fd("sb\n", 1);
	ctx->ops[OP_SB]++;
}

void	ss(t_ctx *ctx)
{
	swap(&ctx->a);
	swap(&ctx->b);
	ft_putstr_fd("ss\n", 1);
	ctx->ops[OP_SS]++;
}
void	sa(t_ctx *ctx)
{
	swap(&ctx->a);
	ft_putstr_fd("sa\n", 1);
	ctx->ops[OP_SA]++;
}
