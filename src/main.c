/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:52:48 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/18 16:53:46 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_bench(t_ctx *ctx)
{
	print_disorder(ctx);
	print_strategy(ctx);
	print_ops(ctx);
	print_counts(ctx);
}

int	main(int ac, char **ag)
{
	t_ctx	ctx;

	ft_bzero(&ctx, sizeof(t_ctx));
	if (ac < 2)
		return (0);
	if (!stack_fill(&ctx, ac, ag))
	{
		stack_free(&ctx.a);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	assign_index(&ctx.a);
	ctx.disorder = compute_disorder(&ctx.a);
	if (!is_sorted(&ctx.a))
		sort_stack(&ctx);
	if (ctx.bench)
		print_bench(&ctx);
	stack_free(&ctx.a);
	return (0);
}
