/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:15:42 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	src_len;
	size_t	dst_len;

	j = 0;
	src_len = ft_strlen(src);
	dst_len = ft_strlen(dst);
	i = dst_len;
	if (dst_len >= size)
		return (size + src_len);
	while (src[j] && (i + j < size - 1))
	{
		(dst[(i + j)] = src[j]);
		j++;
	}
	dst[(i + j)] = '\0';
	return ((src_len + dst_len));
}

// int	main(void)
// {
// 	char source[] = "test";
// 	char destination[] = "this is the destination, ";
// 	printf("%s\n", source);
// 	printf("%s\n", destination);
// 	printf("%lu\n", ft_strlcat(destination, source, 7));
// 	printf("%s\n", destination);
// 	return (0);
// }