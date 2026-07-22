/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:40:07 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 08:47:57 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// allocate unused space for an array of nelem elements of elsize bytes

#include "libft.h"

void	*ft_calloc(size_t nelem, size_t elsize)
{
	char	*mem_s;

	mem_s = malloc(sizeof(char) * (nelem * elsize));
	if (mem_s == NULL)
		return (NULL);
	else
	{
		ft_bzero(mem_s, (nelem * elsize));
		return (mem_s);
	}
}
