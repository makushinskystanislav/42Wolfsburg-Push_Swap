/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:04:26 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 14:27:20 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	size_dst;
	size_t	size_src;
	size_t	i;

	size_dst = 0;
	while (size_dst < size && dst[size_dst] != '\0')
		size_dst++;
	size_src = ft_strlen(src);
	if (size_dst == size)
		return (size + size_src);
	i = 0;
	while (src[i] != '\0' && size_dst + i < size - 1)
	{
		dst[size_dst + i] = src[i];
		i++;
	}
	dst[size_dst + i] = '\0';
	return (size_dst + size_src);
}

/*
** ft_strlcat
**
** src-ს dst-ის ბოლოში ამატებს. size არის dst ბუფერის მთლიანი ზომა.
** აბრუნებს strlen(dst) + strlen(src)-ს. თუ size <= strlen(dst),
** აბრუნებს size + strlen(src)-ს და dst-ს არ ცვლის.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strlcat.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	a[20] = "abc";
	char	b[20] = "abc";
	char	c[20] = "abc";
	size_t	r;

	r = ft_strlcat(a, "hello", 20);
	printf("size 20 -> [%s], %zu | მოსალოდნელი: [abchello], 8\n", a, r);
	r = ft_strlcat(b, "hello", 6);
	printf("size 6  -> [%s], %zu | მოსალოდნელი: [abche], 8\n", b, r);
	r = ft_strlcat(c, "hello", 2);
	printf("size 2  -> [%s], %zu | მოსალოდნელი: [abc], 7\n", c, r);
	return (0);
}
*/
