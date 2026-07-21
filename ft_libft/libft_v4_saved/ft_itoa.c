/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 16:30:18 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 17:02:41 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*itoa_pt2(char *out, size_t len, int n, int neg)
{
	out[len + neg] = '\0';
	while (len > 0)
	{
		out[len - 1 + neg] = (n % 10) + '0';
		len--;
		n = n / 10;
	}
	if (neg)
		out[0] = '-';
	return (out);
}

static char	*edge_cases(int n)
{
	char	*intmin;
	char	*back;
	int		i;

	intmin = "-2147483648";
	i = -1;
	back = NULL;
	if (n == 0)
	{
		back = malloc(2);
		back[0] = '0';
		back[1] = '\0';
		return (back);
	}
	if (n == -2147483648)
	{
		back = malloc(12);
		if (!back)
			return (NULL);
		while (intmin[++i])
			back[i] = intmin[i];
		back[i] = '\0';
		return (back);
	}
	return (NULL);
}

char	*ft_itoa(int n)
{
	size_t	cnt;
	size_t	len;
	int		neg;
	char	*out;

	len = 0;
	neg = 0;
	out = edge_cases(n);
	if (out)
		return (out);
	if (n < 0)
	{
		n = -n;
		neg = 1;
	}
	cnt = n;
	while (cnt > 0)
	{
		cnt = cnt / 10;
		len++;
	}
	out = malloc(len + neg + 1);
	if (!out)
		return (NULL);
	return (itoa_pt2(out, len, n, neg));
}

// int	main(void)
// {
// 	int		test;
// 	char	*result;

// 	test = -9;
// 	result = ft_itoa(test);
// 	printf("%s\n", result);
// 	free(result);
// 	return (0);
// }
