/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:44:15 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/19 17:26:37 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_complex(t_ctx *ctx)
{
	int	len;
	int	min;

	min = 0;
	len = ctx->a.size;
	quick_a(ctx, len, min);
}

static void	partition_a(t_ctx *ctx, int len, int pivot)
{
	int	pushed;
	int	rotated;
	int	whole;

	pushed = 0;
	rotated = 0;
	whole = (len == ctx->a.size);
	while (pushed < len / 2)
	{
		if (ctx->a.first->index < pivot)
		{
			pb(ctx);
			pushed++;
		}
		else
		{
			ra(ctx);
			rotated++;
		}
	}
	while (!whole && rotated > 0)
	{
		rra(ctx);
		rotated--;
	}
}


void	quick_a(t_ctx *ctx, int len, int min)
{
	int	pivot;

	pivot = min + len / 2;
	if (len <= 1)
		return ;
	if (len == 2)
	{
		if (ctx->a.first->index > ctx->a.first->next->index)
			sa(ctx);
		return ;
	}
	partition_a(ctx, len, pivot);
	quick_a(ctx, len - len / 2, pivot);
	quick_b(ctx, len / 2, min);
}

static void	partition_b(t_ctx *ctx, int len, int pivot)
{
	int	pushed;
	int	rotated;
	int	whole;

	pushed = 0;
	rotated = 0;
	whole = (len == ctx->b.size);
	while (pushed < len - len / 2)
	{
		if (ctx->b.first->index >= pivot)
		{
			pa(ctx);
			pushed++;
		}
		else
		{
			rb(ctx);
			rotated++;
		}
	}
	while (!whole && rotated > 0)
	{
		rrb(ctx);
		rotated--;
	}
}

void	quick_b(t_ctx *ctx, int len, int min)
{
	int	pivot;

	pivot = min + len / 2;
	if (len == 1)
	{
		pa(ctx);
		return ;
	}
	else if (len == 0)
		return ;
	if (len == 2)
	{
		if (ctx->b.first->index < ctx->b.first->next->index)
			sb(ctx);
		pa(ctx);
		pa(ctx);
		return ;
	}
	partition_b(ctx, len, pivot);
	quick_a(ctx, len - len / 2, pivot);
	quick_b(ctx, len / 2, min);
}
