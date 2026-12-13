/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:28:42 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/12/10 18:55:50 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>


typedef struct s_node
{
    int		value;
	int		index;
	struct	s_node	*prev;
	struct	s_node	*next;
} t_node;

typedef struct s_stack
{
	t_node	*first;
	t_node	*last;
	int		size;
} t_stack;

void	swap(t_stack *stack);


#endif
