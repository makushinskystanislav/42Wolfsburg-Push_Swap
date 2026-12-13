/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 17:52:43 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/22 18:11:36 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/*
** ft_striteri
**
** f-ს ყოველ სიმბოლოზე იძახებს: f(i, &s[i]). სტრიქონს ადგილზე ცვლის,
** ახალ მეხსიერებას არ გამოყოფს. &s[i]: მისამართი, რომ f-მა სიმბოლო შეცვალოს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_striteri.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

static void	up(unsigned int i, char *c)
{
	(void)i;
	*c = ft_toupper(*c);
}

int	main(void)
{
	char	s[] = "abc";

	ft_striteri(s, up);
	printf("ft_striteri(\"abc\", up) = %s | მოსალოდნელი: ABC\n", s);
	return (0);
}
*/
