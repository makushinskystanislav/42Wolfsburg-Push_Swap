/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:28:44 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/18 12:45:02 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

/*
** ft_tolower
**
** დიდ ასოს (A-Z) პატარად აქცევს (c + 32). დანარჩენ ყველაფერს
** უცვლელად აბრუნებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_tolower.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_tolower('M') = %c | მოსალოდნელი: m\n", ft_tolower('M'));
	printf("ft_tolower('m') = %c | მოსალოდნელი: m\n", ft_tolower('m'));
	printf("ft_tolower('@') = %c | მოსალოდნელი: @\n", ft_tolower('@'));
	return (0);
}
*/
