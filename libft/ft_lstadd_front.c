/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_font.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:50:12 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 15:02:34 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
** ft_lstadd_front
**
** new-ს სიის თავში ამატებს: new->next = *lst, შემდეგ *lst = new.
** **lst იმიტომ, რომ head ცვლადი თვითონ უნდა შეიცვალოს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstadd_front.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

static void	print_list(t_list *l)
{
	while (l)
	{
		printf("%s -> ", (char *)l->content);
		l = l->next;
	}
	printf("NULL\n");
}

static void	nothing(void *p)
{
	(void)p;
}

int	main(void)
{
	t_list	*head;

	head = NULL;
	ft_lstadd_front(&head, ft_lstnew("C"));
	ft_lstadd_front(&head, ft_lstnew("B"));
	ft_lstadd_front(&head, ft_lstnew("A"));
	print_list(head);
	printf("მოსალოდნელი: A -> B -> C -> NULL\n");
	ft_lstclear(&head, nothing);
	return (0);
}
*/
