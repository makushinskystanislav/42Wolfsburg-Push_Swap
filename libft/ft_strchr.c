/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:48:39 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 15:55:25 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	return (NULL);
}

/*
** ft_strchr
**
** s-ში (char)c-ის პირველი შემოსვლის მისამართს აბრუნებს, ან NULL-ს.
** '\0' სტრიქონის ნაწილად ითვლება: ft_strchr(s, '\0') s-ის ბოლოს აბრუნებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strchr.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*s;
	char	*r;

	s = "hello";
	r = ft_strchr(s, 'l');
	printf("ft_strchr(\"hello\", 'l') = %s | მოსალოდნელი: llo\n", r);
	r = ft_strchr(s, 'z');
	printf("ft_strchr(\"hello\", 'z') = %p | მოსალოდნელი: NULL\n", (void *)r);
	r = ft_strchr(s, '\0');
	printf("ft_strchr(s, '\\0') == s + 5: %d | მოსალოდნელი: 1\n", r == s + 5);
	return (0);
}
*/
