/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 21:02:28 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 18:02:37 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Appends src to the end of dst. Appends at most dstsize - strlen(dst) - 1 
// characters. It will then NUL-terminate, unless dstsize is 0 or the original
// dst string was longer than dstsize 

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	j;
	size_t	srcsize;
	size_t	dstsize_orig;

	i = 0;
	srcsize = ft_strlen(src);
	dstsize_orig = ft_strlen(dst);
	j = dstsize - dstsize_orig - 1;
	if (dstsize_orig >= dstsize)
		return (dstsize + srcsize);
	while ((src[i] != '\0') && j > 0)
	{
		dst[dstsize_orig + i] = src[i];
		i++;
		j--;
	}
	dst[dstsize_orig + i] = '\0';
	return (dstsize_orig + srcsize);
}
