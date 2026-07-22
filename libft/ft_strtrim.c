/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:38:54 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:38:21 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Allocates memory and returns a copy of ’s1’ with characters from ’set’ 
// removed from the beginning and the end.

#include "libft.h"

static size_t	ft_check_set(const char *set, char s1)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (s1 == set[i])
			return (1);
		i++;
	}
	return (0);
}

static char	*ft_bild_char(const char *s1, size_t init, size_t end)
{
	char	*temp_result;
	size_t	i;

	temp_result = ft_calloc(end + 1, sizeof(char));
	if (temp_result == NULL)
		return (NULL);
	i = 0;
	while (i < end)
	{
		temp_result[i] = s1[init + i];
		i++;
	}
	return (temp_result);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	s1_size;
	size_t	end;
	char	*new_s1;

	s1_size = ft_strlen(s1);
	if (s1_size == 0)
		return (ft_strdup(""));
	i = 0;
	while (ft_check_set(set, s1[i]) != 0)
	{
		i++;
	}
	j = s1_size - 1;
	while (ft_check_set(set, s1[j]) != 0)
	{
		j--;
	}
	end = j - (i - 1);
	if (i >= s1_size || end <= 0)
		return (ft_strdup(""));
	new_s1 = ft_bild_char(s1, i, end);
	return (new_s1);
}
