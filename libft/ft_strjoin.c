/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:54:57 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 16:19:55 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		len1;
	int		len2;
	char	*temp;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	temp = malloc (len1 + len2 + 1);
	if (!temp)
		return (NULL);
	ft_memcpy(temp, s1, len1);
	ft_memcpy(temp + len1, s2, len2 + 1);
	return (temp);
}

/*
** ft_strjoin
**
** ახალ მეხსიერებაში წერს s1-ს და მის შემდეგ s2-ს.
** memcpy(temp + len1, ...) ნიშნავს: s1-ის შემდეგ და არა მის თავზე.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strjoin.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*r;

	r = ft_strjoin("ab", "cde");
	printf("ft_strjoin(\"ab\", \"cde\") = %s | მოსალოდნელი: abcde\n", r);
	free(r);
	r = ft_strjoin("", "x");
	printf("ft_strjoin(\"\", \"x\") = %s | მოსალოდნელი: x\n", r);
	free(r);
	return (0);
}
*/
