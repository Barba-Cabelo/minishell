/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:03:32 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/08 11:19:47 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// function locate the last occurrence of c (converted to a char) in s
// The terminating NUL character is considered to be part of the string.

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	size_t	s_size;

	s_size = ft_strlen(s);
	i = s_size;
	if (s[i] == (char)c)
		return ((char *)s + i);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i--;
	}
	return (NULL);
}
