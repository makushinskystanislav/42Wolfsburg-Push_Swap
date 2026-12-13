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

#ifndef PUSH_SWAP_h
# define PUSH_SWAP_h



typedef struct s_list
{
    int	value;
	int	index;
	void	*prev;
	void	*next;
} t_list;


#endif