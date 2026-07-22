/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:37:19 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:16:59 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Allocates memory, returns a string result of concatenating ’s1’ and ’s2’.

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*result;

	i = ft_strlen(s1);
	j = ft_strlen(s2);
	result = (char *) malloc(sizeof(char) * (i + j + 1));
	if (result == NULL || result == s1 || result == s2)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		result[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		result[i + j] = s2[j];
		j++;
	}
	result[i + j] = '\0';
	return (result);
}
