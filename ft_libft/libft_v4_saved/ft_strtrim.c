/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:05:17 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 12:48:45 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	checker(char a, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (a == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = ft_strlen(s1);
	if (!s1 || !set)
		return (NULL);
	if (size == 0)
		return (ft_strdup(""));
	while (checker(s1[i], set))
		i++;
	while (size > i && checker(s1[size - 1], set))
		size--;
	if (size <= i)
		return (ft_strdup(""));
	return (ft_substr(s1, i, (size - i)));
}

// int main(void)
// {

//     // Test 3: String with only delimiters (e.g., "-----")
//     char *test3 = "-----";
//     char *set3 = "-";
//     char *result3 = ft_strtrim(test3, set3);
//     printf("Test 3: \"%s\"\n", result3);  // Expected output: ""
//     free(result3);

//     return (0);
// }