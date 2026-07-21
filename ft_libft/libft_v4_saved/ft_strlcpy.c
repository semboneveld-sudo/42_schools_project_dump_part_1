/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:16:19 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	char		*d;
	const char	*s;
	size_t		i;

	s = src;
	d = dst;
	i = 0;
	if (size > 0)
	{
		while (i < size - 1 && s[i])
		{
			d[i] = s[i];
			i++;
		}
		d[i] = '\0';
	}
	i = 0;
	while (s[i])
		i++;
	return (i);
}

// int	main(void)
// {
// 	char source[] = "THIS";
// 	char destination[] = "this is the destination, ";
// 	printf("%s\n", source);
// 	printf("%s\n", destination);
// 	printf("%lu\n", ft_strlcpy(destination, source, 10));

// 	printf("%s\n", destination);
// 	return (0);
// }