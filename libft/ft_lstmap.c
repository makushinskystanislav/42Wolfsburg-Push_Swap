/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:25:42 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/25 13:25:43 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst != NULL)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*
** ft_lstmap
**
** ქმნის ახალ სიას: ყოველ node-ზე f(content) -> ft_lstnew -> ft_lstadd_back.
** ორიგინალი უცვლელი რჩება. თუ ft_lstnew ჩავარდა: del(new_content),
** ft_lstclear(&new_list, del) და NULL.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_lstmap.c -L. -lft && ./a.out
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

static void	*upcopy(void *c)
{
	char	*s;

	s = ft_strdup(c);
	if (s)
		s[0] = ft_toupper(s[0]);
	return (s);
}

int	main(void)
{
	t_list	*old;
	t_list	*new;

	old = NULL;
	ft_lstadd_back(&old, ft_lstnew(ft_strdup("a")));
	ft_lstadd_back(&old, ft_lstnew(ft_strdup("b")));
	ft_lstadd_back(&old, ft_lstnew(ft_strdup("c")));
	new = ft_lstmap(old, upcopy, free);
	printf("ძველი: ");
	print_list(old);
	printf("ახალი: ");
	print_list(new);
	printf("მოსალოდნელი: a b c / A B C\n");
	ft_lstclear(&old, free);
	ft_lstclear(&new, free);
	return (0);
}
*/
