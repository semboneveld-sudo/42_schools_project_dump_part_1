/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:25:33 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/28 16:15:48 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// void	tupper(unsigned int i, char *c)
// {
// 	(void)i;
// 	if (c >= 'a' && c <= 'z')
// 		c = c - ('a' - 'A');
// }

// int	main(void)
// {
// 	char *src = "this is my SOURCE string.";

// 	char *result;
// 	ft_striteri(src, tupper);
// 	printf("%s", result);

// 	return (0);
// }