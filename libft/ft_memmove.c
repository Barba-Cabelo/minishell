/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 10:19:32 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/31 15:05:26 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// copies n bytes from src to dest. The memory areas may overlap.

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*new_src;
	unsigned char	*new_dest;

	if (((dest == NULL) && (src == NULL)) || (n == 0))
		return (dest);
	new_src = (unsigned char *)src;
	new_dest = (unsigned char *)dest;
	if (new_dest > new_src)
	{
		while (n--)
			new_dest[n] = new_src[n];
	}
	else
		ft_memcpy(dest, src, n);
	return (dest);
}
