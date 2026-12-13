/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:25:05 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 11:29:39 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*str1;
	const unsigned char	*str2;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}

/*
** ft_memcmp
**
** ზუსტად n ბაიტს ადარებს. strncmp-ისგან განსხვავებით '\0'-ზე არ ჩერდება.
** აბრუნებს 0-ს ან პირველი განსხვავებული ბაიტების სხვაობას.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_memcmp.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	a[] = {'a', '\0', 'b'};
	char	b[] = {'a', '\0', 'c'};

	printf("ft_memcmp(a, b, 3) = %d | მოსალოდნელი: უარყოფითი\n",
		ft_memcmp(a, b, 3));
	printf("ft_memcmp(a, b, 2) = %d | მოსალოდნელი: 0\n", ft_memcmp(a, b, 2));
	printf("ft_memcmp(\"\\200\", \"\", 1) = %d | მოსალოდნელი: 128\n",
		ft_memcmp("\200", "", 1));
	return (0);
}
*/
