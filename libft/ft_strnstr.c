/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:02:13 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 18:04:03 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Locates the first occurrence of the null-terminated string s2 in s1, where 
// not more than n chars are searched. Chars after `\0' are not searched.

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	size_t	j;
	size_t	s2_size;

	i = 0;
	s2_size = ft_strlen(s2);
	if (s2_size == 0)
		return ((char *)s1);
	while ((s1[i] != '\0') && (i < n))
	{
		j = 0;
		while ((n > i + j) && (s2[j] != '\0') && (s1[i + j] == s2[j]))
		{
			j++;
			if (s2[j] == '\0')
				return ((char *) s1 + i);
		}
		i++;
	}
	return (NULL);
}
