/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:25:51 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	if (!d && !s)
		return (NULL);
	if (d == s || n == 0)
		return (dest);
	if (d < s || d >= s + n)
		return (ft_memcpy(d, s, n));
	i = n;
	while (i-- > 0)
		d[i] = s[i];
	return (dest);
}

// int	main(void)
// {
// 	char source[] = "123456789";
// 	printf("before memmove:    %s\n", source);

// 	ft_memmove(source, source + 3, 3);
// 	printf("after memmove:     %s\n", source);
// }