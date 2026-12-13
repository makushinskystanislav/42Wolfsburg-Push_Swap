/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 10:42:06 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:47:55 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

/*
** ft_isalpha
**
** ამოწმებს, არის თუ არა c ლათინური ასო (A-Z ან a-z).
** აბრუნებს 1-ს, თუ ასოა, და 0-ს, თუ არა.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_isalpha.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_isalpha('A') = %d | მოსალოდნელი: 1\n", ft_isalpha('A'));
	printf("ft_isalpha('z') = %d | მოსალოდნელი: 1\n", ft_isalpha('z'));
	printf("ft_isalpha('5') = %d | მოსალოდნელი: 0\n", ft_isalpha('5'));
	printf("ft_isalpha('@') = %d | მოსალოდნელი: 0\n", ft_isalpha('@'));
	return (0);
}
*/
