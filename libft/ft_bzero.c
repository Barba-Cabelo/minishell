/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 09:39:08 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 08:27:34 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// writes len zero bytes to the string b.

#include "libft.h"

void	ft_bzero(void *b, size_t len)
{
	size_t	i;
	char	*new_b;

	i = 0;
	new_b = (char *)b;
	while (i < len)
	{
		new_b[i] = '\0';
		i++;
	}
}
