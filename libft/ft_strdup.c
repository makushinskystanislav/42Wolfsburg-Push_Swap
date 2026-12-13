/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:28:40 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/20 15:13:31 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	char	*tmp;
	int		j;

	i = ft_strlen(s);
	tmp = malloc(i + 1);
	if (!tmp)
		return (NULL);
	j = 0;
	while (s[j] != '\0')
	{
		tmp[j] = s[j];
		j++;
	}
	tmp[j] = '\0';
	return (tmp);
}

/*
** ft_strdup
**
** s-ის ასლს ახალ მეხსიერებაში ქმნის (malloc(strlen + 1)) და აბრუნებს.
** მეხსიერებას გამომძახებელი ათავისუფლებს free()-ით.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_strdup.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	*s;

	s = ft_strdup("hello");
	printf("ft_strdup(\"hello\") = %s | მოსალოდნელი: hello\n", s);
	free(s);
	s = ft_strdup("");
	printf("ft_strdup(\"\") = [%s] | მოსალოდნელი: []\n", s);
	free(s);
	return (0);
}
*/
