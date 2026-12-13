/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:16:10 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/22 15:16:12 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] != '\0' && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}

/*
** ft_strtrim
**
** s1-ის თავიდან და ბოლოდან შლის set-ში მყოფ ყველა სიმბოლოს.
** set სიმბოლოების ნაკრებია და არა ერთიანი სიტყვა. შუა ნაწილს არ ეხება.
** malloc-ს ft_substr აკეთებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strtrim.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*r;

	r = ft_strtrim("xxHelloxx", "x");
	printf("(xxHelloxx, x) = [%s] | მოსალოდნელი: [Hello]\n", r);
	free(r);
	r = ft_strtrim("  Hel lo  ", " ");
	printf("(  Hel lo  , \" \") = [%s] | მოსალოდნელი: [Hel lo]\n", r);
	free(r);
	r = ft_strtrim("hello", "hl");
	printf("(hello, hl) = [%s] | მოსალოდნელი: [ello]\n", r);
	free(r);
	r = ft_strtrim("xxxx", "x");
	printf("(xxxx, x) = [%s] | მოსალოდნელი: []\n", r);
	free(r);
	return (0);
}
*/
