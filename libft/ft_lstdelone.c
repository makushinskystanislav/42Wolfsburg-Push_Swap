/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:25:10 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/25 13:25:12 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*
** ft_lstdelone
**
** ერთ node-ს შლის: ჯერ del(lst->content), მერე free(lst).
** next-ს არ ეხება. რიგი მნიშვნელოვანია: პირიქით use-after-free იქნებოდა.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstdelone.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	t_list	*a;
	t_list	*b;

	a = ft_lstnew(ft_strdup("A"));
	b = ft_lstnew(ft_strdup("B"));
	a->next = b;
	ft_lstdelone(a, free);
	printf("A წაიშალა, B ადგილზეა: %s | მოსალოდნელი: B\n", (char *)b->content);
	ft_lstdelone(b, free);
	printf("leak-ის შესამოწმებლად: valgrind ./a.out\n");
	return (0);
}
*/
