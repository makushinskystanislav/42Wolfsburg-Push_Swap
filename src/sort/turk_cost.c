/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_cost.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 17:26:26 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/18 18:37:47 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

static void	try_move(t_move *best, int a, int b)
{
	int	cost;

	if ((a >= 0 && b >= 0) || (a <= 0 && b <= 0))
	{
		cost = ft_abs(a);
		if (ft_abs(b) > cost)
			cost = ft_abs(b);
	}
	else
		cost = ft_abs(a) + ft_abs(b);
	if (best->cost < 0 || cost < best->cost)
	{
		best->a = a;
		best->b = b;
		best->cost = cost;
	}
}

static void	try_all(t_ctx *ctx, t_move *best, int pos_a, int pos_b)
{
	int	up_a;
	int	down_a;
	int	up_b;
	int	down_b;

	up_a = pos_a;
	down_a = -((ctx->a.size - pos_a) % ctx->a.size);
	up_b = pos_b;
	down_b = -((ctx->b.size - pos_b) % ctx->b.size);
	try_move(best, up_a, up_b);
	try_move(best, down_a, down_b);
	try_move(best, up_a, down_b);
	try_move(best, down_a, up_b);
}

void	cheapest_move(t_ctx *ctx, t_move *best)
{
	t_node	*cur;
	int		pos;

	best->cost = -1;
	cur = ctx->a.first;
	pos = 0;
	while (cur)
	{
		try_all(ctx, best, pos, target_pos_b(&ctx->b, cur->index));
		cur = cur->next;
		pos++;
	}
}
