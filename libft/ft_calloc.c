/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:50:49 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 19:10:47 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*tmp;
	size_t			i;

	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	tmp = malloc(nmemb * size);
	if (!tmp)
		return (NULL);
	i = 0;
	while (i < nmemb * size)
	{
		tmp[i] = 0;
		i++;
	}
	return (tmp);
}

/*
** ft_calloc
**
** გამოყოფს nmemb * size ბაიტს და ყველას 0-ით ავსებს. overflow-ზე
** აბრუნებს NULL-ს. 0 ზომაზე უნიკალურ მაჩვენებელს აბრუნებს, რომელიც free()-ს
** გადაეცემა.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_calloc.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>
#include <stdint.h>

int	main(void)
{
	int		*a;
	void	*z;
	int		i;

	a = ft_calloc(5, sizeof(int));
	i = 0;
	while (i < 5)
		printf("%d ", a[i++]);
	printf("| მოსალოდნელი: 0 0 0 0 0\n");
	free(a);
	z = ft_calloc(0, 5);
	printf("ft_calloc(0, 5) != NULL: %d | მოსალოდნელი: 1\n", z != NULL);
	free(z);
	printf("overflow -> %p | მოსალოდნელი: NULL\n", ft_calloc(SIZE_MAX, 2));
	return (0);
}
*/
