/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:14:35 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 15:54:01 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t			re_len;
	char			*temp;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	re_len = ft_strlen(s + start);
	if (len > re_len)
		len = re_len;
	temp = malloc(len + 1);
	if (!temp)
		return (NULL);
	ft_strlcpy(temp, s + start, len + 1);
	return (temp);
}

/*
** ft_substr
**
** s-დან ამოჭრის start ინდექსიდან მაქსიმუმ len სიმბოლოს და ახალ
** მეხსიერებაში აბრუნებს. თუ start სტრიქონის გარეთაა, აბრუნებს ""-ს (არა NULL-ს).
** s + start: მისამართი start პოზიციით წაწეული.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_substr.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*r;

	r = ft_substr("Hello World", 4, 4);
	printf("(4, 4)   = [%s] | მოსალოდნელი: [o Wo]\n", r);
	free(r);
	r = ft_substr("Hello World", 4, 100);
	printf("(4, 100) = [%s] | მოსალოდნელი: [o World]\n", r);
	free(r);
	r = ft_substr("Hello", 10, 3);
	printf("(10, 3)  = [%s] | მოსალოდნელი: []\n", r);
	free(r);
	return (0);
}
*/
