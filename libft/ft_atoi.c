/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:43 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 19:18:10 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	long	result;
	int		sign;
	int		i;

	sign = 1;
	i = 0;
	result = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return ((int)(result * sign));
}

/*
** ft_atoi
**
** სტრიქონს რიცხვად აქცევს: გამოტოვებს whitespace-ებს (' ', 9-13),
** კითხულობს ერთ ნიშანს (+ ან -), შემდეგ ციფრებს, სანამ არაციფრს არ შეხვდება.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_atoi.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	char	*t[] = {"42", "   -42", "+42", "42abc", "abc42", "--42",
		"- 42", "\t\n\v\f\r 42", "-2147483648", "2147483647", NULL};
	int		i;

	i = 0;
	while (t[i])
	{
		printf("[%s] -> ft: %d | ორიგინალი: %d\n", t[i], ft_atoi(t[i]),
			atoi(t[i]));
		i++;
	}
	return (0);
}
*/
