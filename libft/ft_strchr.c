/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:03:42 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 16:17:16 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// locates the first occurrence of the character c (converted to a char) in the
// string s. The terminating NUL character is considered part of the string.

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)s + i);
	return (NULL);
}
