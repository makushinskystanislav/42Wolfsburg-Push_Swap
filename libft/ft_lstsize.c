/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:04:53 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 15:05:47 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	count;

	count = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		count++;
	}
	return (count);
}

/*
** ft_lstsize
**
** ითვლის node-ებს: სიას NULL-მდე გადის და ყოველ node-ზე count++.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstsize.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

static void	nothing(void *p)
{
	(void)p;
}

int	main(void)
{
	t_list	*head;

	head = NULL;
	printf("ცარიელი: %u | მოსალოდნელი: 0\n", ft_lstsize(head));
	ft_lstadd_back(&head, ft_lstnew("A"));
	ft_lstadd_back(&head, ft_lstnew("B"));
	ft_lstadd_back(&head, ft_lstnew("C"));
	printf("3 node: %u | მოსალოდნელი: 3\n", ft_lstsize(head));
	ft_lstclear(&head, nothing);
	return (0);
}
*/
