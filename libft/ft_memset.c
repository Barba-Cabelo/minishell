/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 20:54:31 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 13:04:59 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// fills the first n bytes of s with the constant byte c.

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t			i;
	unsigned char	*new_b;

	i = 0;
	new_b = (unsigned char *)b;
	while (i < len)
	{
		new_b[i] = (unsigned char)c;
		i++;
	}
	return (b);
}
