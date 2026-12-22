/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:22:41 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/17 19:24:38 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_ctx *ctx)
{
	if (ctx->a.first->value > ctx->a.first->next->value)
		sa(ctx);
}

void	sort_three(t_ctx *ctx)
{
	int	first;
	int	second;
	int	third;

	first = ctx->a.first->value; // this zapis neponyatna
	second = ctx->a.first->next->value;
	third = ctx->a.first->next->next->value;
	if (first > second && first > third)
		ra(ctx);
	else if (second > first && second > third)
		rra(ctx);
	if (ctx->a.first->value > ctx->a.first->next->value)
		sa(ctx);
}

int	find_min_pos(t_stack *stack)
{
	t_node	*current;
	int		pos;
	int		min_pos;
	int		min_index;

	current = stack->first;
	pos = 0;
	min_pos = 0;
	min_index = current->index;
	while (current)
	{
		if (current->index < min_index)
		{
			min_index = current->index;
			min_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (min_pos);
}

void	sort_five(t_ctx *ctx)
{
	int	pos;

	while (ctx->a.size > 3)
	{
		pos = find_min_pos(&ctx->a);
		if (pos <= ctx->a.size / 2)
			while (pos-- > 0)
				ra(ctx);
		else
			while (pos++ < ctx->a.size)
				rra(ctx);
		pb(ctx);
	}
	sort_three(ctx);
	while (ctx->b.size > 0)
		pa(ctx);
}
