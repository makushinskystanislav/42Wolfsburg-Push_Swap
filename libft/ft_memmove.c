/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:11:12 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/27 12:19:52 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest < src)
		ft_memcpy(dest, src, n);
	else if (dest > src)
	{
		i = n;
		while (i > 0)
		{
			((unsigned char *)dest)[i - 1] = ((unsigned char *)src)[i - 1];
			i--;
		}
	}
	return (dest);
}

/*
** ft_memmove
**
** memcpy-ის მსგავსია, მაგრამ უსაფრთხოა, როცა dest და src ერთმანეთს ფარავს.
** თუ dest > src, კოპირება ბოლოდან იწყება, რომ ჯერ არ დაკოპირებული ბაიტები
** არ გადაიწეროს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_memmove.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	s[] = "abcdef";
	char	t[] = "abcdef";

	ft_memmove(s + 2, s, 3);
	printf("ft_memmove(s + 2, s, 3) = %s | მოსალოდნელი: ababcf\n", s);
	ft_memmove(t, t + 2, 3);
	printf("ft_memmove(t, t + 2, 3) = %s | მოსალოდნელი: cdedef\n", t);
	return (0);
}
*/
