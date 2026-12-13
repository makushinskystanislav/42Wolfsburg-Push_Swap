/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:50:51 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:48:03 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
** ft_memset
**
** s-ის პირველ n ბაიტს (unsigned char)c-ით ავსებს და s-ს აბრუნებს.
** ბაიტ-ბაიტ მუშაობს, '\0'-ზე არ ჩერდება.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_memset.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	b[] = "hello";

	ft_memset(b, 'X', 3);
	printf("ft_memset(\"hello\", 'X', 3) = %s | მოსალოდნელი: XXXlo\n", b);
	return (0);
}
*/
