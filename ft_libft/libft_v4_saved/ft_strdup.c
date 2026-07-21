/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:18:57 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	size;
	char	*dupto;

	size = 0;
	i = 0;
	while (s[size])
		size++;
	dupto = (char *)malloc((size + 1) * sizeof(*s));
	if (dupto == 0)
		return (NULL);
	i = 0;
	while (i < size)
	{
		dupto[i] = s[i];
		i++;
	}
	dupto[size] = '\0';
	return (dupto);
}

// int	main(void)
// {
// 	char	*copy;
// 	char	str[20];

// 	str[20] = "this is a string";
// 	printf("%s\n", str);
// 	copy = ft_strdup(str);
// 	if (copy == NULL)
// 	{
// 		printf("shit dont work\n");
// 		return (1);
// 	}
// 	printf("%s\n", copy);
// 	free(copy);
// 	return (0);
// }
