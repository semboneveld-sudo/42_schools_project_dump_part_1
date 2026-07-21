/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:17:33 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (little[j] != '\0' && big[i] != '\0' && (i + j) < len)
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j) < len && little[j] != '\0')
			j++;
		i++;
	}
	if (little[j] == '\0')
		return ((char *)big + i - 1);
	return (NULL);
}

// int	main(void)
// {
// 	char bigger[] = "this is the bigger string then the smaller one";
// 	char smaller[] = "small";
// 	char *res = ft_strnstr(bigger, smaller, 40);
// 	if (res)
// 		printf("%s\n", res);
// 	else
// 		printf("Not found\n");
// }