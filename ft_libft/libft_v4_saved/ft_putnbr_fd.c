/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 17:07:37 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	c = '\0';
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	if (n < 10)
	{
		c = n + '0';
		write(fd, &c, 1);
		return ;
	}
	ft_putnbr_fd(n / 10, fd);
	ft_putnbr_fd(n % 10, fd);
}

// int	main(void)
// {
// 	ft_putnbr_fd(0, 1);
// 	write(1, "\n", 1); // 0
// 	ft_putnbr_fd(42, 1);
// 	write(1, "\n", 1); // 42
// 	ft_putnbr_fd(-42, 1);
// 	write(1, "\n", 1); // -42
// 	ft_putnbr_fd(2147483647, 1);
// 	write(1, "\n", 1); // INT_MAX
// 	ft_putnbr_fd(-2147483648, 1);
// 	write(1, "\n", 1); // INT_MIN

// 	return (0);
// }