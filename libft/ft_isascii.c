/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:33:18 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:47:57 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/*
** ft_isascii
**
** ამოწმებს, არის თუ არა c ASCII-ის დიაპაზონში: 0-127.
** 0 (NUL) ASCII-ია, 128 და -1 კი არა.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_isascii.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_isascii(0)   = %d | მოსალოდნელი: 1\n", ft_isascii(0));
	printf("ft_isascii(127) = %d | მოსალოდნელი: 1\n", ft_isascii(127));
	printf("ft_isascii(128) = %d | მოსალოდნელი: 0\n", ft_isascii(128));
	printf("ft_isascii(-1)  = %d | მოსალოდნელი: 0\n", ft_isascii(-1));
	return (0);
}
*/
