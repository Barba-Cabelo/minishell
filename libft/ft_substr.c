/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:36:28 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:36:19 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Allocates memory and returns a substring from ’s’. It starts at index 
// ’start’ and has a maximum length of ’len’.

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t			i;
	unsigned int	s_size;
	char			*sub_s;

	if (s == NULL)
		return (NULL);
	s_size = ft_strlen(s);
	if (start > s_size)
		return (ft_strdup(""));
	s_size = ft_strlen(s + start);
	if (len > s_size)
		len = s_size;
	i = len;
	sub_s = ft_calloc((i + 1), sizeof(char));
	if (sub_s == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub_s[i] = s[start + i];
		i++;
	}
	return (sub_s);
}
