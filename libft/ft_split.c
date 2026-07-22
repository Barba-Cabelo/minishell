/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:39:41 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 16:15:03 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Allocates memory and returns an array of strings by splitting ’s’ delim. by c
// The array must end with a NULL pointer.

#include "libft.h"

static void	*ft_freemem(char **result, int index)
{
	int	i;

	i = 0;
	while (i < index)
	{
		free(result[i]);
		result[i] = NULL;
		i++;
	}
	free(result);
	return (NULL);
}

static int	ft_num_words(char const *s, char c)
{
	int	i;
	int	num_words;
	int	stop_index;

	i = 0;
	num_words = 0;
	stop_index = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			stop_index = 0;
		if ((s[i] != c) && (stop_index == 0))
		{
			num_words++;
			stop_index = 1;
		}
		i++;
	}
	return (num_words);
}

static char	*ft_populate_word(const char *s, int init, int end)
{
	int		i;
	char	*word;

	word = malloc(sizeof(char) * (end - init + 1));
	if (word == NULL)
		return (NULL);
	i = 0;
	while (init < end)
	{
		word[i] = s[init];
		init++;
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**ft_result_populate(const char *s, char c, char **result)
{
	size_t	i;
	int		j;
	int		init_index;

	i = 0;
	j = 0;
	init_index = -1;
	while (i <= ft_strlen(s))
	{
		if ((s[i] != c) && (init_index < 0))
			init_index = i;
		else if ((init_index >= 0) && ((s[i] == c) || (i == ft_strlen(s))))
		{
			result[j] = ft_populate_word(s, init_index, i);
			if (result[j] == NULL)
			{
				return (ft_freemem(result, j));
			}
			init_index = -1;
			j++;
		}
		i++;
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		num_words;

	num_words = ft_num_words(s, c);
	result = malloc(sizeof(char *) * (num_words + 1));
	if (result == NULL)
		return (NULL);
	result = ft_result_populate(s, c, result);
	return (result);
}
