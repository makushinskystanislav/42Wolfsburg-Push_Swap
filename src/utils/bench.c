/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:07:20 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/18 14:06:26 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_disorder(t_ctx *ctx)
{
	int	pct;

	pct = (int)(ctx->disorder * 10000 + 0.5); // watthe fuck?
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(pct / 100, 2);
	ft_putchar_fd('.', 2);
	if (pct % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_strategy(t_ctx *ctx)
{
	ft_putstr_fd("[bench] strategy:  ", 2);
	if (ctx->strategy == START_SIMPLE)
		ft_putstr_fd("Simple", 2);
	else if (ctx->strategy == START_MEDIUM)
		ft_putstr_fd("Medium", 2);
	else if (ctx->strategy == START_COMPLEX)
		ft_putstr_fd("Complex", 2);
	else
		ft_putstr_fd("Adaptive", 2);
	ft_putstr_fd(" / ", 2);
	if (ctx->chosen == START_SIMPLE)
		ft_putstr_fd("O(n^2)", 2);
	else if (ctx->chosen == START_MEDIUM)
		ft_putstr_fd("O(n√n)", 2);
	else
		ft_putstr_fd("O(n log n)", 2);
	ft_putstr_fd("\n", 2);
}

void	print_ops(t_ctx *ctx)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += ctx->ops[i];
		i++;
	}
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
}

void	print_op(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(count, 2);
}
void	print_counts(t_ctx *ctx)
{
	ft_putstr_fd("[bench] ", 2);
	print_op("sa: ", ctx->ops[OP_SA]);
	print_op("  sb: ", ctx->ops[OP_SB]);
	print_op("  ss: ", ctx->ops[OP_SS]);
	print_op("  pa: ", ctx->ops[OP_PA]);
	print_op("  pb: ", ctx->ops[OP_PB]);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] ", 2);
	print_op("ra: ", ctx->ops[OP_RA]);
	print_op("  rb: ", ctx->ops[OP_RB]);
	print_op("  rr: ", ctx->ops[OP_RR]);
	print_op("  rra: ", ctx->ops[OP_RRA]);
	print_op("  rrb: ", ctx->ops[OP_RRB]);
	print_op("  rrr: ", ctx->ops[OP_RRR]);
	ft_putchar_fd('\n', 2);
}
