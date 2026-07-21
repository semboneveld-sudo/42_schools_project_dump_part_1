/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:06:07 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	i = 0;
	while (i < n && *(ptr + i) != (unsigned char)c)
		i++;
	if (i == n)
		return (NULL);
	return (((void *)ptr + i));
}

// int	main(void)
// {
// 	char str[] = "this is a string";
// 	char find = 's';

// 	printf("The string: %s\n\n", str);

// 	printf("The string using normal memchr: %s\n\n", memchr(str, find, 5));

// 	printf("The string using my ft_memchr: %s\n", ft_memchr(str, find, 5));

// 	return (0);
// }