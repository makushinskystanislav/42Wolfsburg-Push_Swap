/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:12:58 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/22 17:14:46 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_numlen(long n)
{
	int	len;

	len = 0;
	if (n < 0)
	{
		len++;
		n = -n;
	}
	if (n == 0)
		return (1);
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*result;
	long	num;
	int		len;

	num = n;
	len = ft_numlen(num);
	if (num == 0)
		return (ft_strdup("0"));
	if (num == -2147483648)
		return (ft_strdup("-2147483648"));
	result = malloc (sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	if (num < 0)
	{
		result[0] = '-';
		num = -num;
	}
	while (num > 0)
	{
		result[--len] = (num % 10) + '0';
		num /= 10;
	}
	result[ft_numlen(n)] = '\0';
	return (result);
}

/*
** ft_itoa
**
** int-ს სტრიქონად აქცევს (atoi-ს საპირისპირო). ციფრები ბოლოდან იწერება
** (n % 10). INT_MIN-ისთვის long გამოიყენება.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_itoa.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	int		t[] = {0, 42, -42, INT_MIN, INT_MAX};
	char	*r;
	int		i;

	i = 0;
	while (i < 5)
	{
		r = ft_itoa(t[i]);
		printf("ft_itoa(%d) = %s\n", t[i], r);
		free(r);
		i++;
	}
	return (0);
}
*/
