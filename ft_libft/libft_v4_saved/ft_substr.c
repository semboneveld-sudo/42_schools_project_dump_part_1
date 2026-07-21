/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 12:22:44 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 12:48:59 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*out;
	size_t	s_len;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	i = 0;
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	out = malloc(len + 1);
	if (!out)
		return (NULL);
	while (s[i] && i < len)
	{
		out[i] = s[(start + i)];
		i++;
	}
	out[i] = '\0';
	return (out);
}

// int	main(void)
// {
// 	char	source[] = "this is the source string";
// 	printf("%s\n", ft_substr(source, 5, 5));
// 	printf("%s", source);
// 	return (0);
// }
