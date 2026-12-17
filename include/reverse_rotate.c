/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:22:53 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/17 17:47:19 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack *stack)
{
	t_node	*temp;

	if (stack->size < 2)
		return ;
	temp = stack->last;
	stack->last = temp->prev;
	stack->last->next = NULL;
	stack->first->prev = temp;
	temp->prev = NULL;
	temp->next = stack->first;
	stack->first = temp;
}

void rra(t_ctx *ctx)
{
    reverse_rotate(ctx->a);
    write(1, "rra\n", 4);
	ctx->ops[OP_RRA]++;
}

void rrb(t_stack *ctx)
{
    reverse_rotate(b);
    write(1, "rrb\n", 4);
}

void rrr(t_stack *a,t_stack *b)
{
    reverse_rotate(a);
    reverse_rotate(b);
    write(1, "rrr\n", 4);
}