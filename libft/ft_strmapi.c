/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:24:42 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:32:53 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Applies the function f to each character of s, passing its index as the 
// first argument and the character itself as the second. 

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	unsigned int	j;
	char			*result;

	i = ft_strlen(s);
	result = malloc(sizeof(char) * (i + 1));
	if (result == NULL)
		return (NULL);
	result[i] = '\0';
	j = 0;
	while (j < i)
	{
		result[j] = (*f)(j, s[j]);
		j++;
	}
	return (result);
}
