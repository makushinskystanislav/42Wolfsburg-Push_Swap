/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-12-19 21:10:19 by smakushy          #+#    #+#             */
/*   Updated: 2026-12-19 21:10:19 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int	ft_sqrt(int n)
{
	long int	count;

	count = 0;
	while ((count + 1) * (count + 1) <= n)
		count++;
	return (count);
}

static void	push_chunks(t_ctx *ctx)
{
	int	chunk_size;
	int	limit;
	int	index;

	chunk_size = ft_sqrt(ctx->a.size);
	limit = chunk_size;
	while (ctx->a.size > 0)
	{
		index = ctx->a.first->index;
		if (index < limit)
			pb(ctx);
		else
			ra(ctx);
		if (ctx->b.size == limit)
			limit += chunk_size;
	}
}

static void	push_back(t_ctx *ctx)
{
	int	pos;
	int	rotations;

	while (ctx->b.size > 0)
	{
		pos = find_max_pos(&ctx->b);
		rotations = shortest_rot(pos, ctx->b.size);
		while (rotations > 0)
		{
			rotations--;
			rb(ctx);
		}
		while (rotations < 0)
		{
			rotations++;
			rrb(ctx);
		}
		pa(ctx);
	}
}

void	sort_chunk(t_ctx *ctx)
{
	push_chunks(ctx);
	push_back(ctx);
}
