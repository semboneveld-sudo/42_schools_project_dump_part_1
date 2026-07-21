/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 12:41:42 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 17:28:51 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*ptr;
	size_t	total;

	i = 0;
	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	total = nmemb * size;
	ptr = malloc(total);
	if (!ptr)
		return (NULL);
	while (i < total)
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
}

// int	main(void)
// {
// 	int *arr = (int *)ft_calloc(5, sizeof(int));
// 	if (!arr)
// 	{
// 		printf("Allocation failed\n");
// 		return (1);
// 	}

// 	for (int i = 0; i < 5; i++)
// 		printf("arr[%d] = %d\n", i, arr[i]); // should print 0 for all

// 	free(arr);

// 	// Test zero size
// 	void *zero_ptr = ft_calloc(0, 10);
// 	printf("calloc(0, 10) returned %p\n", zero_ptr);

// 	return (0);
// }