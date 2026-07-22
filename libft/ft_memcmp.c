/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 10:55:04 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 11:00:29 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// compares the first n bytes of the memory areas s1 and s2.

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*new_s1;
	unsigned char	*new_s2;

	i = 0;
	new_s1 = (unsigned char *)s1;
	new_s2 = (unsigned char *)s2;
	while ((i < n))
	{
		if (new_s1[i] != new_s2[i])
			return ((int)(new_s1[i] - new_s2[i]));
		i++;
	}
	return (0);
}
