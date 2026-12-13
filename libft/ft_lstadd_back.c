/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:24:56 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/25 13:24:59 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

/*
** ft_lstadd_back
**
** new-ს სიის ბოლოში ამატებს. თუ სია ცარიელია (*lst == NULL),
** new პირველი node ხდება. სხვა შემთხვევაში ft_lstlast(*lst)->next = new.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstadd_back.c -L. -lft && ./a.out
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
	ft_lstadd_back(&head, ft_lstnew("A"));
	ft_lstadd_back(&head, ft_lstnew("B"));
	ft_lstadd_back(&head, ft_lstnew("C"));
	print_list(head);
	printf("მოსალოდნელი: A -> B -> C -> NULL\n");
	ft_lstclear(&head, nothing);
	return (0);
}
*/
