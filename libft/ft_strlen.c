/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:39:07 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:48:07 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

/*
** ft_strlen
**
** ითვლის სიმბოლოებს '\0'-მდე და აბრუნებს მათ რაოდენობას.
** '\0' თვითონ არ ითვლება.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strlen.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_strlen(\"hello\") = %zu | მოსალოდნელი: 5\n", ft_strlen("hello"));
	printf("ft_strlen(\"\")      = %zu | მოსალოდნელი: 0\n", ft_strlen(""));
	printf("ft_strlen(\"Hello World\" + 4) = %zu | მოსალოდნელი: 7\n",
		ft_strlen("Hello World" + 4));
	return (0);
}
*/
