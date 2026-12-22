/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 18:58:39 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/19 17:49:57 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_stack(t_ctx *ctx)
{
	ctx->chosen = ctx->strategy;
	if (ctx->a.size == 2)
		sort_two(ctx);
	else if (ctx->a.size == 3)
		sort_three(ctx);
	else if (ctx->a.size <= 5)
		sort_five(ctx);
	else if (ctx->strategy == START_SIMPLE)
		sort_simple(ctx);
	else if (ctx->strategy == START_MEDIUM)
		sort_medium(ctx);
	else if (ctx->strategy == START_COMPLEX)
		sort_complex(ctx);
	else
		sort_adaptive(ctx);
}

void	sort_adaptive(t_ctx *ctx)
{
	if (ctx->disorder < 0.2)
	{
		ctx->chosen = START_SIMPLE;
		sort_simple(ctx);
	}
	else if (ctx->disorder < 0.5)
	{
		ctx->chosen = START_MEDIUM;
		sort_medium(ctx);
	}
	else
	{
		ctx->chosen = START_COMPLEX;
		sort_complex(ctx);
	}
}

void	sort_simple(t_ctx *ctx)
{
	sort_turk(ctx);
}

/*void	sort_medium(t_ctx *ctx)
{
	sort_five(ctx);
}*/
void	sort_medium(t_ctx *ctx)
{
    sort_chunk(ctx);
}
