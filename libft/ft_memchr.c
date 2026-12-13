/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:21:27 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 11:24:20 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*str;
	unsigned char		ch;

	str = (const unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == ch)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}

/*
** ft_memchr
**
** s-ის პირველ n ბაიტში (unsigned char)c-ს ეძებს და მის მისამართს აბრუნებს.
** '\0'-ზე არ ჩერდება. ვერ იპოვა: NULL.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_memchr.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	buf[] = {'a', '\0', 'b', 'c'};

	printf("ft_memchr(buf, 'b', 4) == buf + 2: %d | მოსალოდნელი: 1\n",
		ft_memchr(buf, 'b', 4) == buf + 2);
	printf("ft_memchr(buf, 'b', 2) = %p | მოსალოდნელი: NULL\n",
		ft_memchr(buf, 'b', 2));
	return (0);
}
*/
