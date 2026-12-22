/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:13:24 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/17 17:46:37 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(t_ctx *ctx, char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		ctx->strategy = START_SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		ctx->strategy = START_MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		ctx->strategy = START_COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		ctx->strategy = START_ADAPTIVE;
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		ctx->bench = 1;
	else if (ft_strncmp(arg, "--", 2) == 0)
		return (-1);
	else
		return (0);
	return (1);
}
