/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:28:58 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:43:21 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

/*
** ft_toupper
**
** პატარა ასოს (a-z) დიდად აქცევს (c - 32). დანარჩენ ყველაფერს
** უცვლელად აბრუნებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_toupper.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_toupper('a') = %c | მოსალოდნელი: A\n", ft_toupper('a'));
	printf("ft_toupper('A') = %c | მოსალოდნელი: A\n", ft_toupper('A'));
	printf("ft_toupper('{') = %c | მოსალოდნელი: {\n", ft_toupper('{'));
	return (0);
}
*/
