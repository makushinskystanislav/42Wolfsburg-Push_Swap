/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:58:31 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/17 14:08:14 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

/*
** ft_isprint
**
** ამოწმებს, არის თუ არა c დასაბეჭდი სიმბოლო: 32 (space) - 126 ('~').
** 127 (DEL) და მართვის სიმბოლოები ('\n', '\t') დასაბეჭდი არ არის.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_isprint.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	printf("ft_isprint(' ')  = %d | მოსალოდნელი: 1\n", ft_isprint(' '));
	printf("ft_isprint('~')  = %d | მოსალოდნელი: 1\n", ft_isprint('~'));
	printf("ft_isprint(127)  = %d | მოსალოდნელი: 0\n", ft_isprint(127));
	printf("ft_isprint('\\n') = %d | მოსალოდნელი: 0\n", ft_isprint('\n'));
	return (0);
}
*/
