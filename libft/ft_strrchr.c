/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:52:58 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 15:55:35 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	char			*lst;

	i = 0;
	lst = NULL;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			lst = (char *)&s[i];
		i++;
	}
	if (s[i] == (char)c)
		lst = (char *)&s[i];
	return (lst);
}

/*
** ft_strrchr
**
** strchr-ის მსგავსია, ოღონდ (char)c-ის ბოლო შემოსვლას აბრუნებს.
** ვერ იპოვა: NULL. '\0' აქაც სტრიქონის ნაწილად ითვლება.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strrchr.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*s;
	char	*r;

	s = "Hello World";
	r = ft_strrchr(s, 'l');
	printf("ft_strrchr(s, 'l') = %s | მოსალოდნელი: ld\n", r);
	r = ft_strrchr(s, 'z');
	printf("ft_strrchr(s, 'z') = %p | მოსალოდნელი: NULL\n", (void *)r);
	r = ft_strrchr(s, '\0');
	printf("ft_strrchr(s, '\\0') == s + 11: %d | მოსალოდნელი: 1\n", r == s + 11);
	return (0);
}
*/
