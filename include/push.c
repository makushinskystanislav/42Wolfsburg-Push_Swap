/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smakushy <smakushy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:37:01 by smakushy          #+#    #+#             */
/*   Updated: 2026/12/15 16:14:41 by smakushy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	push(t_stack *src, t_stack *dst)
{
	t_node	*temp;

	if (src->size == 0)
		return ;
	temp = src->first;
	src->first = temp->next;
	if (src->first != NULL)
		src->first->prev = NULL;
	else
		src->last = NULL;
}