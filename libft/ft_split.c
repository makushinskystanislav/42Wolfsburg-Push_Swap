/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:31:49 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/23 19:21:35 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	word_counter(char const *s, char c)
{
	size_t	count;

	if (!*s)
		return (0);
	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s)
			count++;
		while (*s && *s != c)
			s++;
	}
	return (count);
}

static char	**free_all(char **arr, size_t j)
{
	while (j > 0)
		free(arr[--j]);
	free(arr);
	return (NULL);
}

static size_t	word_len(char const *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	i;
	size_t	j;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (word_counter(s, c) + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else
		{
			result[j] = ft_substr(s, i, word_len(&s[i], c));
			if (!result[j])
				return (free_all(result, j));
			i += ft_strlen(result[j++]);
		}
	}
	result[j] = NULL;
	return (result);
}

/*
** ft_split
**
** s-ს c სიმბოლოთი ჭრის და აბრუნებს სტრიქონების მასივს, რომელიც NULL-ით
** მთავრდება. ზედიზედ delimiter-ები ცარიელ სიტყვებს არ ქმნის.
** თუ რომელიმე malloc ჩავარდა, უკვე გამოყოფილს ათავისუფლებს და NULL-ს აბრუნებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_split.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
#include <stdio.h>

int	main(void)
{
	char	**w;
	int		i;

	w = ft_split("  hello   world 42 ", ' ');
	i = 0;
	while (w[i])
	{
		printf("[%s] ", w[i]);
		free(w[i++]);
	}
	printf("| მოსალოდნელი: [hello] [world] [42]\n");
	free(w);
	w = ft_split("", ' ');
	printf("ft_split(\"\")[0] = %p | მოსალოდნელი: NULL\n", (void *)w[0]);
	free(w);
	return (0);
}
*/
