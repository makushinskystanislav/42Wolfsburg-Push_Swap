/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 17:01:59 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/18 18:53:29 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	target_pos_b(t_stack *b, int index)
{
	t_node	*cur;
	int		pos;
	int		best_pos;
	int		best_idx;

	pos = 0;
	best_pos = -1;
	best_idx = -1;
	cur = b->first;
	while (cur)
	{
		if (cur->index < index && cur->index > best_idx)
		{
			best_idx = cur->index;
			best_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	if (best_pos == -1)
		return (find_max_pos(b));
	return (best_pos);
}

int	target_pos_a(t_stack *a, int index)
{
	t_node	*cur;
	int		pos;
	int		best_pos;
	int		best_idx;

	cur = a->first;
	pos = 0;
	best_pos = -1;
	best_idx = INT_MAX;
	while (cur)
	{
		if (cur->index > index && cur->index < best_idx)
		{
			best_idx = cur->index;
			best_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
	if (best_pos == -1)
		return (find_min_pos(a));
	return (best_pos);
}

int	find_max_pos(t_stack *stack)
{
	t_node	*current;
	int		pos;
	int		max_pos;
	int		max_index;

	current = stack->first;
	pos = 0;
	max_pos = 0;
	max_index = current->index;
	while (current)
	{
		if (current->index > max_index)
		{
			max_index = current->index;
			max_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (max_pos);
}

int	shortest_rot(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	else
		return (-(size - pos));
}
