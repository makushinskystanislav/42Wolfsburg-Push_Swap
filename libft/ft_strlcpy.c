/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:48:06 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:48:06 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (i < size - 1 && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (ft_strlen(src));
}

/*
** ft_strlcpy
**
** src-დან dst-ში აკოპირებს მაქსიმუმ size - 1 სიმბოლოს, ბოლოში ყოველთვის
** სვამს '\0'-ს (თუ size > 0) და აბრუნებს src-ის სრულ სიგრძეს.
** size არის dst ბუფერის მთლიანი ზომა '\0'-ის ჩათვლით.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strlcpy.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	d[10];
	size_t	r;

	r = ft_strlcpy(d, "hello", 3);
	printf("(\"hello\", 3)  -> [%s], %zu | მოსალოდნელი: [he], 5\n", d, r);
	r = ft_strlcpy(d, "hello", 10);
	printf("(\"hello\", 10) -> [%s], %zu | მოსალოდნელი: [hello], 5\n", d, r);
	r = ft_strlcpy(d, "xyz", 0);
	printf("(\"xyz\", 0)    -> [%s], %zu | მოსალოდნელი: [hello], 3\n", d, r);
	return (0);
}
*/
