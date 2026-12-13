/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:52:00 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 14:32:42 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

/*
** ft_lstnew
**
** malloc-ით ქმნის ახალ node-ს: content = გადაცემული მნიშვნელობა,
** next = NULL.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstnew.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	t_list	*n;

	n = ft_lstnew("hello");
	printf("content = %s | მოსალოდნელი: hello\n", (char *)n->content);
	printf("next = %p | მოსალოდნელი: NULL\n", (void *)n->next);
	free(n);
	return (0);
}
*/
