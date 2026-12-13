/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:25:23 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/25 13:25:24 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

/*
** ft_lstlast
**
** აბრუნებს ბოლო node-ს, ანუ იმას, რომლის next-იც NULL-ია.
** ციკლი lst->next-ს ამოწმებს, რომ ბოლო node-ზე გაჩერდეს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstlast.c -L. -lft && ./a.out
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
	printf("ცარიელი: %p | მოსალოდნელი: NULL\n", (void *)ft_lstlast(head));
	ft_lstadd_back(&head, ft_lstnew("A"));
	ft_lstadd_back(&head, ft_lstnew("B"));
	ft_lstadd_back(&head, ft_lstnew("C"));
	printf("ბოლო: %s | მოსალოდნელი: C\n", (char *)ft_lstlast(head)->content);
	ft_lstclear(&head, nothing);
	return (0);
}
*/
