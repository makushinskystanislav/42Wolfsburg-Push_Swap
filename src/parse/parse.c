/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:21:41 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/17 17:52:56 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_number(t_stack *a, char *str)
{
	int		num;
	t_node	*node;

	if (!is_valid_number(str))
		return (0);
	if (!safe_atoi(str, &num))
		return (0);
	if (has_duplicate(a, num))
		return (0);
	node = node_new(num);
	if (!node)
		return (0);
	stack_add_bottom(a, node);
	return (1); 
}

void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

int	process_arg(t_stack *a, char *arg)
{
	char	**parts;
	int		i;

	parts = ft_split(arg, ' ');
	if (!parts)
		return (0);
	if (parts[0] == NULL)
	{
		free_split(parts);
		return (0);
	}
	i = 0;
	while (parts[i] != NULL)
	{
		if (!add_number(a, parts[i]))
		{
			free_split(parts);
			return (0);
		}
		i++;
	}
	free_split(parts);
	return (1);
}

int	stack_fill(t_ctx *ctx, int ac, char **ag)
{
	int	i;
	int	flag;

	i = 1;
	while (i < ac)
	{
		flag = parse_flags(ctx, ag[i]);
		if (flag == -1)
			return (0);
		if (flag == 0 && !process_arg(&ctx->a, ag[i]))
			return (0);
		i++;
	}
	return (1);
}
