/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgvimrad <dgvimrad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 18:22:23 by dgvimrad          #+#    #+#             */
/*   Updated: 2026/11/22 18:24:46 by dgvimrad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
}

/*
** ft_putstr_fd
**
** მთელ სტრიქონს წერს fd-ში. NULL-ზე არაფერს აკეთებს.
**
** ტესტისთვის: make, შემდეგ ქვემოთ main-ის გარშემო კომენტარის ნიშნები წაშალე და:
** cc -Wall -Wextra -Werror ft_putstr_fd.c -L. -lft && ./a.out
** ჩაბარებამდე main ისევ დააკომენტარე!
*/

/*
int	main(void)
{
	ft_putstr_fd("Hello\n", 1);
	ft_putstr_fd(NULL, 1);
	ft_putstr_fd("NULL-ზე crash არ მოხდა\n", 1);
	return (0);
}
*/
