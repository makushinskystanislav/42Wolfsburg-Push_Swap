/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:09:57 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/17 16:47:37 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*current;

	current = stack->first;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

void	assign_index(t_stack *stack) // dont get it?
{
	t_node	*current;
	t_node	*other;
	int		rank;

	current = stack->first;
	while (current)
	{
		rank = 0;
		other = stack->first;
		while (other)
		{
			if (other->value < current->value)
				rank++;
			other = other->next;
		}
		current->index = rank;
		current = current->next;
	}
}

double	compute_disorder(t_stack *stack)
{
	t_node	*current;
	t_node	*other;
	long	mistakes;
	long	pairs;

	mistakes = 0;
	pairs = 0;	
	current = stack->first;
	while (current)
	{
		other = current->next;
		while (other)
		{
			pairs++;
			if (current->value > other->value)
				mistakes++;
			other = other->next;
		}
		current = current->next;
	}
	if (pairs == 0)
		return (0);
	return ((double)mistakes / pairs);
}
