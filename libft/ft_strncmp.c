/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 14:15:39 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:33:49 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// function shall compare not more than n bytes (bytes that follow a NUL 
// character are not compared) from s1 to s2.

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t len)
{
	unsigned char	*s1_new;
	unsigned char	*s2_new;
	size_t			i;

	i = 0;
	s1_new = (unsigned char *) s1;
	s2_new = (unsigned char *) s2;
	while ((i < len) && ((s2_new[i] != '\0') || (s1_new[i] != '\0')))
	{
		if (s1_new[i] != s2_new[i])
			return (s1_new[i] - s2_new[i]);
		i++;
	}
	return (0);
}
