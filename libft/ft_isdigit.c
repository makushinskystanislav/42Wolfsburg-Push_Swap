/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:10:44 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:47:59 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

/*
** ft_isdigit
**
** ამოწმებს, არის თუ არა c ციფრი ('0'-'9').
** აბრუნებს 1-ს ან 0-ს. 7 და '7' სხვადასხვაა: '7'-ის კოდი 55-ია.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_isdigit.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_isdigit('7') = %d | მოსალოდნელი: 1\n", ft_isdigit('7'));
	printf("ft_isdigit('a') = %d | მოსალოდნელი: 0\n", ft_isdigit('a'));
	printf("ft_isdigit(7)   = %d | მოსალოდნელი: 0\n", ft_isdigit(7));
	return (0);
}
*/
