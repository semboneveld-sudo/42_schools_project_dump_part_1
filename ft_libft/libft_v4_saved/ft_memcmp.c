/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:06:20 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:24:42 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*mem1;
	unsigned char	*mem2;

	mem1 = (unsigned char *)s1;
	mem2 = (unsigned char *)s2;
	i = 0;
	while (i < n && mem1[i] == mem2[i])
		i++;
	if (i == n)
		return (0);
	return (mem1[i] - mem2[i]);
}

// int	main(void)
// {
// 	char str1[] = "testing a";
// 	char str2[] = "testing z";

// 	printf("\n: %s\n", str1);
// 	printf("\n: %s\n\n", str2);

// 	printf("%i\n\n", ft_memcmp(str1, str2, 10));
// 	return (0);
// }