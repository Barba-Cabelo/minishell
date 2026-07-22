/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 11:40:57 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:03:04 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// allocates sufficient memory for a copy of s, copy, returns a pointer to it.

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char		*mem_s;
	size_t		i;
	size_t		s_size;
	size_t		final_size;

	s_size = ft_strlen(s);
	final_size = s_size + 1;
	mem_s = malloc(sizeof(char) * final_size);
	i = 0;
	if (mem_s == NULL)
		return (NULL);
	else
	{
		while (s[i] != '\0' && (i < s_size))
		{
			mem_s[i] = (char)s[i];
			i++;
		}
		mem_s[i] = '\0';
		return (mem_s);
	}
}
