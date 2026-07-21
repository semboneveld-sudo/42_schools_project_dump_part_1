/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sbonevel <sbonevel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:07:07 by sbonevel          #+#    #+#             */
/*   Updated: 2025/10/31 17:28:55 by sbonevel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Counts how many words exist in a string, separated by the delimiter `cnt`.
** Uses a flag to detect when a new word starts after a delimiter.
*/
static size_t	word_counter(char const *str, char cnt)
{
	size_t	i;
	size_t	counter;
	int		in_word;

	counter = 0;
	i = 0;
	in_word = 0;
	while (str[i] != '\0')
	{
		if (str[i] == cnt)
			in_word = 0;
		else if (in_word == 0)
		{
			counter++;
			in_word = 1;
		}
		i++;
	}
	return (counter);
}

static int	substr_all(char **out, char *post_prep, char c, size_t wcount)
{
	size_t	i;
	size_t	wstart;
	size_t	word;

	i = 0;
	word = 0;
	while (word < wcount)
	{
		while (post_prep[i] && post_prep[i] == c)
			i++;
		wstart = i;
		while (post_prep[i] && post_prep[i] != c)
			i++;
		out[word] = ft_substr(post_prep, wstart, (i - wstart));
		if (!out[word])
		{
			while (word > 0)
			{
				free(out[--word]);
			}
			return (0);
		}
		word++;
	}
	return (1);
}

/*
** Splits the prepared string into words and fills the output array.
** If allocation fails for any word, it frees all previously allocated memory.
*/
static char	**returning_null_array(void)
{
	char	**out;

	out = malloc(sizeof(char *) * 1);
	if (!out)
		return (NULL);
	out[0] = NULL;
	return (out);
}

/*
** Returns a valid empty array (containing only NULL).
** Used when the input string has no words to split.
*/
static char	*prepare(const char *str, char c, size_t *wcount)
{
	char	*post_prep;

	if (!str || str[0] == '\0')
	{
		*wcount = 0;
		return (NULL);
	}
	post_prep = ft_strdup(str);
	if (!post_prep)
		return (NULL);
	*wcount = word_counter(post_prep, c);
	if (*wcount == 0)
	{
		free(post_prep);
		return (NULL);
	}
	return (post_prep);
}

/*
** Main split function.
** Splits a string into an array of substrings using the given delimiter.
** Handles memory cleanup and edge cases for empty or invalid input.
*/
char	**ft_split(char const *s, char c)
{
	char	**out;
	char	*post_prep;
	size_t	wcount;

	if (!s)
		return (NULL);
	post_prep = prepare(s, c, &wcount);
	if (!post_prep)
	{
		return (returning_null_array());
	}
	out = malloc(sizeof(char *) * (wcount + 1));
	if (!out)
		return (free(post_prep), NULL);
	if (!substr_all(out, post_prep, c, wcount))
	{
		free(out);
		free(post_prep);
		return (NULL);
	}
	out[wcount] = NULL;
	free(post_prep);
	return (out);
}

// int	main(void)
// {
// 	char **res;
// 	size_t i;

// 	res = ft_split("-----", '-');
// 	if (!res)
// 	{
// 		printf("No words returned (NULL)\n");
// 		return (0);
// 	}

// 	i = 0;
// 	while (res[i])
// 	{
// 		printf("\"%s\"\n", res[i]);
// 		free(res[i]);
// 		i++;
// 	}
// 	free(res);
// 	return (0);
// }