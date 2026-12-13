/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:28:21 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:47:46 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*str;
	size_t			i;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}

/*
** ft_bzero
**
** s-ის პირველ n ბაიტს 0-ით ავსებს. memset(s, 0, n)-ის მსგავსია, ოღონდ
** არაფერს აბრუნებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_bzero.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	b[] = "hello";

	ft_bzero(b, 2);
	printf("b[0] = %d, b[1] = %d, b + 2 = %s | მოსალოდნელი: 0, 0, llo\n",
		b[0], b[1], b + 2);
	return (0);
}
*/
