/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:25:05 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/25 13:25:07 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	if (!lst || !del)
		return ;
	while (*lst != NULL)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
}

/*
** ft_lstclear
**
** მთელ სიას შლის ft_lstdelone-ით, ბოლოს *lst = NULL.
** tmp-ში შემდეგ node-ს წაშლამდე ინახავს, რადგან წაშლის შემდეგ next-ს
** ვეღარ წაიკითხავ.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstclear.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;

	head = NULL;
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("A")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("B")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("C")));
	ft_lstclear(&head, free);
	printf("head = %p | მოსალოდნელი: NULL\n", (void *)head);
	return (0);
}
*/
