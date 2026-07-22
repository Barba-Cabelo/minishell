/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 10:36:51 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 10:49:52 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// scans the initial n bytes of s for the first instance of c, returns mem add.

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*new_s;

	i = 0;
	new_s = (unsigned char *)s;
	while (i < n)
	{
		if (new_s[i] == (unsigned char)c)
			return ((unsigned char *)new_s + i);
		i++;
	}
	return (NULL);
}
