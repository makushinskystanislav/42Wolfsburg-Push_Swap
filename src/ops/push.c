/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:01 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/17 17:04:42 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack *src, t_stack *dst)
{
	t_node	*temp;

	if (src->size == 0)
		return ;
	temp = src->first;
	src->first = temp->next;
	if (src->first != NULL)
		src->first->prev = NULL;
	else
		src->last = NULL;
	temp->next = dst->first;
	if (dst->size != 0)
		dst->first->prev = temp;
	else
		dst->last = temp;
	dst->first = temp;
	src->size--;
	dst->size++;
}

void	pa(t_ctx *ctx)
{
	push(&ctx->b, &ctx->a);
	ft_putstr_fd("pa\n", 1);
	ctx->ops[OP_PA]++;
}

void	pb(t_ctx *ctx)
{
	push(&ctx->a, &ctx->b);
	ft_putstr_fd("pb\n", 1);
	ctx->ops[OP_PB]++;
}
