/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:02:50 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/17 16:47:18 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[0] == '+' || str[0] == '-')
	{
		i++;
	}
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	safe_atoi(char *str, int *result) // for which purpose we give our function result?
{
	int		i;
	int		sign;
	long	num;

	i = 0;
	sign = 1;
	num = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] != '\0')
	{
		num = num * 10 + (str[i] - '0');
		if (((sign * num) > INT_MAX) || ((sign * num) < INT_MIN))
			return (0);
		i++;
	}
	*result = (int)(sign * num);
	return (1);
}

int	has_duplicate(t_stack *stack, int value)
{
	t_node	*current;

	current = stack->first;
	while (current != NULL)
	{
		if (current->value == value) // how it should check all duplicate number in list?
			return (1);
		current = current->next;
	}
	return (0);
}
