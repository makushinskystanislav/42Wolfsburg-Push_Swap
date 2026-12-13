/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:19:39 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:47:50 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		|| (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

/*
** ft_isalnum
**
** ამოწმებს, არის თუ არა c ასო ან ციფრი (isalpha || isdigit).
** აბრუნებს 1-ს ან 0-ს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_isalnum.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_isalnum('a') = %d | მოსალოდნელი: 1\n", ft_isalnum('a'));
	printf("ft_isalnum('5') = %d | მოსალოდნელი: 1\n", ft_isalnum('5'));
	printf("ft_isalnum('!') = %d | მოსალოდნელი: 0\n", ft_isalnum('!'));
	printf("ft_isalnum(' ') = %d | მოსალოდნელი: 0\n", ft_isalnum(' '));
	return (0);
}
*/
