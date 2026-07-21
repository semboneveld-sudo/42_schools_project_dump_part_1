/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:15:24 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/30 16:50:10 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return (((char *)s + i));
		i++;
	}
	if ((char)c == '\0')
		return (((char *)s + i));
	return (NULL);
}

// int	main(void)
// {
// 	char str[] = "this is a \0string";
// 	char find = '\0';
// 	printf("%s\n\n", str);
// 	printf("%s", ft_strchr(str, find));

// 	return (0);
// }