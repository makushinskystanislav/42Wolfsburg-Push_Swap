/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:30:19 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 11:40:07 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while ((i + j) < len && little[j] != '\0' && big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/*
** ft_strnstr
**
** big-ის პირველ len სიმბოლოში little-ს ეძებს. აბრუნებს დამთხვევის დასაწყისს,
** ან NULL-ს. თუ little ცარიელია, აბრუნებს big-ს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strnstr.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*big;

	big = "Hello World";
	printf("(World, 11) = %s | მოსალოდნელი: World\n",
		ft_strnstr(big, "World", 11));
	printf("(World, 10) = %p | მოსალოდნელი: NULL\n",
		(void *)ft_strnstr(big, "World", 10));
	printf("(lo, 11)    = %s | მოსალოდნელი: lo World\n",
		ft_strnstr(big, "lo", 11));
	printf("(\"\", 0)     = %s | მოსალოდნელი: Hello World\n",
		ft_strnstr(big, "", 0));
	return (0);
}
*/
