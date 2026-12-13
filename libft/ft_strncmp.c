/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:56:23 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/27 12:16:53 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && (s1[i] != '\0' || s2[i] != '\0'))
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

/*
** ft_strncmp
**
** ადარებს მაქსიმუმ n სიმბოლოს. ჩერდება პირველ განსხვავებაზე, '\0'-ზე ან n-ზე.
** აბრუნებს 0-ს (ტოლია) ან პირველი განსხვავებული წყვილის სხვაობას
** (unsigned char-ით).
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strncmp.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	printf("(abc, abd, 3) = %d | ორიგინალი: %d (ნიშანი უნდა ემთხვეოდეს)\n",
		ft_strncmp("abc", "abd", 3), strncmp("abc", "abd", 3));
	printf("(abc, abd, 2) = %d | ორიგინალი: %d (ნიშანი უნდა ემთხვეოდეს)\n",
		ft_strncmp("abc", "abd", 2), strncmp("abc", "abd", 2));
	printf("(abc, ab, 3)  = %d | ორიგინალი: %d (ნიშანი უნდა ემთხვეოდეს)\n",
		ft_strncmp("abc", "ab", 3), strncmp("abc", "ab", 3));
	printf("(\\200, \"\", 1) = %d | უნდა იყოს დადებითი (128)\n",
		ft_strncmp("\200", "", 1));
	return (0);
}
*/
