/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 15:53:10 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 16:37:49 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// calculates the length of s, excluding the terminating null byte ('\0').

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}
