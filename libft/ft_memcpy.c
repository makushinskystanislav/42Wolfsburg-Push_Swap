/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:09:26 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:48:00 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	i = 0;
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (!dest && !src)
		return (dest);
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}

/*
** ft_memcpy
**
** src-დან dest-ში ზუსტად n ბაიტს აკოპირებს და dest-ს აბრუნებს.
** '\0'-ზე არ ჩერდება. თუ ბლოკები ფარავს ერთმანეთს (overlap), memmove გამოიყენე.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_memcpy.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	d[10];

	ft_memcpy(d, "abc", 4);
	printf("ft_memcpy(d, \"abc\", 4) = %s | მოსალოდნელი: abc\n", d);
	printf("ft_memcpy(NULL, NULL, 3) = %p | მოსალოდნელი: (nil) ან 0x0\n",
		ft_memcpy(NULL, NULL, 3));
	return (0);
}
*/
