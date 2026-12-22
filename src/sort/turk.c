/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 17:59:34 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/18 18:38:45 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rot_a(t_ctx *ctx, int n)
{
	if (n > 0)
	{
		while (n > 0)
		{
			ra(ctx);
			n--;
		}
		return ;
	}
	if (n < 0)
	{
		while (n < 0)
		{
			rra(ctx);
			n++;
		}
		return ;
	}
}

static void	rot_b(t_ctx *ctx, int n)
{
	if (n > 0)
	{
		while (n > 0)
		{
			rb(ctx);
			n--;
		}
		return ;
	}
	if (n < 0)
	{
		while (n < 0)
		{
			rrb(ctx);
			n++;
		}
		return ;
	}
}

static void	do_move(t_ctx *ctx, t_move *m)
{
	while (m->a > 0 && m->b > 0)
	{
		rr(ctx);
		m->a--;
		m->b--;
	}
	while (m->a < 0 && m->b < 0)
	{
		rrr(ctx);
		m->a++;
		m->b++;
	}
	rot_a(ctx, m->a);
	rot_b(ctx, m->b);
	pb(ctx);
}

static void	push_back(t_ctx *ctx)
{
	int	pos;

	pos = target_pos_a(&ctx->a, ctx->b.first->index);
	rot_a(ctx, shortest_rot(pos, ctx->a.size));
	pa(ctx);
}

void	sort_turk(t_ctx *ctx)
{
	t_move	m;

	pb(ctx);
	pb(ctx);
	while (ctx->a.size > 3)
	{
		cheapest_move(ctx, &m);
		do_move(ctx, &m);
	}
	sort_three(ctx);
	while (ctx->b.size > 0)
		push_back(ctx);
	rot_a(ctx, shortest_rot(find_min_pos(&ctx->a), ctx->a.size));
}
