/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:18:09 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/30 16:56:03 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	ssize_t	saved;

	i = 0;
	saved = -1;
	while (s[i])
	{
		if (s[i] == (char)c)
			saved = i;
		i++;
	}
	if ((char)c == '\0')
		return ((char *)s + i);
	if (saved != -1)
		return (((char *)s + saved));
	return (NULL);
}

// int	main(void)
// {
// 	char str[] = "this is a string";
// 	char find = 's';
// 	printf("%s\n\n", str);
// 	printf("%s", ft_strrchr(str, find));

// 	return (0);
// }