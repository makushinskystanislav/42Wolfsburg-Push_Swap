/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:34:35 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/15 15:59:41 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*node_new(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	stack_add_bottom(t_stack *stack, t_node *node)
{
	if (stack->first == NULL)
	{
		stack->first = node;
		stack->last = node;
	}
	else
	{
		node->prev = stack->last;
		stack->last->next = node;
		stack->last = node;
	}
	stack->size++;
}

void	stack_free(t_stack *stack)
{
	t_node	*current;
	t_node	*next;

	current = stack->first;
	while (current != NULL)
	{
		next = current->next;
		free(current);
		current = next;
	}
	stack->first = NULL;
	stack->last = NULL;
	stack->size = 0;
}
